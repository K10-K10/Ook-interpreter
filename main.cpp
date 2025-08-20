#include <iostream>
#include <fstream>
#include <string>
#include <map>
#include <vector>
#include <cstdlib>

std::string ook_to_bf(const std::string &code)
{
  std::map<std::string, char> dict = {
      {"Ook. Ook?", '>'},
      {"Ook? Ook.", '<'},
      {"Ook. Ook.", '+'},
      {"Ook! Ook!", '-'},
      {"Ook! Ook.", '.'},
      {"Ook. Ook!", ','},
      {"Ook! Ook?", '['},
      {"Ook? Ook!", ']'}};

  std::string bf;
  for (size_t i = 0; i + 8 < code.size();)
  {
    std::string token = code.substr(i, 9);
    if (dict.count(token))
    {
      bf.push_back(dict[token]);
      i += 9;
    }
    else
    {
      i++;
    }
  }
  return bf;
}

int main(int argc, char **argv)
{
  if (argc != 2)
  {
    std::cerr << "Usage: " << argv[0] << " file.ook" << std::endl;
    return 1;
  }

  std::ifstream file(argv[1]);
  if (!file.is_open())
  {
    std::cerr << "Cannot open file: " << argv[1] << std::endl;
    return 1;
  }

  std::string raw, line;
  while (std::getline(file, line))
    raw += line + " ";

  std::string code = ook_to_bf(raw);

  std::vector<unsigned char> tape(30000, 0);
  size_t ptr = 0;
  std::map<int, int> loop_map;
  std::vector<int> stack;

  for (int i = 0; i < (int)code.size(); i++)
  {
    if (code[i] == '[')
      stack.push_back(i);
    else if (code[i] == ']')
    {
      int open = stack.back();
      stack.pop_back();
      loop_map[open] = i;
      loop_map[i] = open;
    }
  }

  for (int i = 0; i < (int)code.size(); i++)
  {
    switch (code[i])
    {
    case '>':
      ptr++;
      break;
    case '<':
      ptr--;
      break;
    case '+':
      tape[ptr]++;
      break;
    case '-':
      tape[ptr]--;
      break;
    case '.':
      std::cout << (char)tape[ptr];
      break;
    case ',':
      tape[ptr] = std::cin.get();
      break;
    case '[':
      if (!tape[ptr])
        i = loop_map[i];
      break;
    case ']':
      if (tape[ptr])
        i = loop_map[i];
      break;
    }
  }

  std::cout << std::endl;
  return 0;
}

# Ook-interpreter

## Char list

| Ook! | command        |
| ---- | -------------- |
| `Ook. Ook.`  | increment      |
| `Ook! Ook!`  | decrement      |
| `Ook! Ook.`  | print          |
| `Ook. Ook!`  | input          |
| `Ook! Ook?`  | loop begin     |
| `Ook? Ook!`  | loop end       |
| `Ook. Ook?`  | right bit sift |
| `Ook? Ook.`  | left bit sift  |

[reference from wikipedia](https://en.wikipedia.org/wiki/Ook!)

## Install

1. Clone this repository.

- ssh

```bash
git clone git@github.com/K10-K10/Ook-interpreter
```

- https

```bash
git clone https://github.com/K10-K10/Ook-interpreter
```

2. Build

Build code

```bash
g++ main.cpp -o ook
```

3. Copy `ook` in `bin`

```bash
sudo cp ook ~/.local/bin/bf
```

4. Add path in ~/.zshrc

```bash
export PATH="$HOME/.local/bin:$PATH"
```

## Run

```bash
ook file.ook
```

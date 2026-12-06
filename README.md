# Welcome to My Mastermind
***

## Task
/* What is the problem? And where is the challenge?
Implement the Mastermind code-breaking game in C (`my_mastermind`). 
The program generates or accepts a 4-digit secret code made of distinct digits 
from `'0'` to `'8'` and gives the player a limited number of rounds (default `10`) 
to guess it, reporting well-placed and misplaced pieces after each valid guess.

## Description
/* How have you solved the problem?
The project is split into modular C source files (`main.c`, `game.c`, and `my_mastermind.h`):

```
- **Argument Parsing (`main.c`):** Reads `-c [CODE]` and `-t [ATTEMPTS]` flags, generating 
a random 4-distinct-digit code with `rand()`/`srand(time(NULL))` if `-c` is omitted.

- **Input Handling (`game.c`):** Reads standard input one byte at a time via `read(0, &c, 1)` 
to support piped multi-line tests and cleanly handle `Ctrl+D` (EOF).

- **Evaluation (`game.c`):** Validates that guesses contain 4 unique digits between `'0'` and `'8'` 
and computes exact position matches (`Well placed pieces`) and value-only matches (`Misplaced pieces`).

```


## Installation
/* How to install your project? npm install? make? make re?
Build the executable using `make`:
```bash
make

```


## Usage
/* How does it work? */
Run the game with optional secret code (-c) and attempt limit (-t) flags:

```bash
./my_mastermind -c "0123" -t 10
```

### The Core Team
Tessoh Tchinda Raustand(raustand_t)

<span><i>Made at <a href='https://qwasar.io'>Qwasar SV -- Software Engineering School</a></i></span>
<span><img alt='Qwasar SV -- Software Engineering School's Logo' src='https://storage.googleapis.com/qwasar-public/qwasar-logo_50x50.png' width='20px' /></span>

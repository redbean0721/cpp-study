# Homework 02
Nov 30, 2026 (Mon)

## Maze Walker


### Homework 2: Maze Walker

Rules: Read an $n \times m$ maze from `maze.txt` ($3 \le n, m \le 50$) where rows may be out of order, then process movement commands (`U`, `D`, `L`, `R`) from standard input.
- `#`: wall, `-`: open floor, `P`: player start, `$`: coin, `E`: exit.
- Implement `bool Move(char maze[][50], char cmd, int* pr, int* pc)` and `void PrintMaze(char maze[][50], int n, int m, int pr, int pc)`.
- Hitting a wall prints `You hit a wall!` without moving; stepping on `$` collects the coin and prints `You picked up a coin!`.
- Print the maze with `P` at the player's current position followed by a blank line after every step.
- Standing on `E` after collecting the coin prints `You win!` and ends the game.

Input:
- `maze.txt`: first line `n m`, followed by `n` lines formatted as `Row <num> <m characters>`.
- Standard input: movement commands (`U`, `D`, `L`, `R`).

```text
// Commands
R D R R U

// Output (summary)
You hit a wall!
...
You picked up a coin!
...
You win!
```

[hw2.cpp](hw2.cpp)

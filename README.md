# Tic-Tac-Toe Game

A simple text-based tic-tac-toe game implemented in C++.

## Features

- Two-player gameplay (X and O)
- Input validation to prevent invalid moves
- Win detection for rows, columns, and diagonals
- Draw detection when the board is full
- Play again functionality
- Clean, user-friendly interface

## How to Play

1. Players take turns entering moves
2. Enter row and column numbers (1-3) when prompted
3. First player to get 3 in a row (horizontally, vertically, or diagonally) wins
4. If all spaces are filled with no winner, it's a draw

## Compilation and Running

### Using Makefile (recommended):
```bash
make
./tic_tac_toe
```

### Manual compilation:
```bash
g++ -std=c++11 -Wall -Wextra -O2 -o tic_tac_toe tic_tac_toe.cpp
./tic_tac_toe
```

### Clean up:
```bash
make clean
```

## Game Board Layout

```
   1   2   3
1  X | O | X
  ---+---+---
2  O | X | O
  ---+---+---
3  X |   | O
```

## Example Game Session

```
Welcome to Tic-Tac-Toe!
Players take turns. Enter row and column numbers (1-3).

   1   2   3
1    |   |  
  ---+---+---
2    |   |  
  ---+---+---
3    |   |  

Player X, enter your move (row column): 1 1

   1   2   3
1  X |   |  
  ---+---+---
2    |   |  
  ---+---+---
3    |   |  

Player O, enter your move (row column): 2 2
...
```

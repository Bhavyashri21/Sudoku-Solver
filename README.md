# Sudoku-Solver
A 9×9 Sudoku Solver implemented in C++ using the Backtracking algorithm and constraint validation.


## Features

- Solves valid 9x9 Sudoku puzzles
- Uses recursive backtracking
- Validates rows, columns, and 3x3 sub-grids
- Accepts custom Sudoku input (stdin or file)
- Displays the completed board in a clean format
- Detects unsolvable Sudoku boards

## Tech Stack

- C++
- Backtracking
- Recursion
- Constraint Checking

## How It Works

The program checks every empty cell and tries digits from 1 to 9.  
For every digit, it checks whether placing that digit is valid in the current row, column, and 3x3 sub-grid.  
If valid, it places the digit and recursively solves the remaining board.  
If no digit works, it backtracks and tries another possibility.

## Input Format

Use `0` or `.` for empty cells.

Example:

```text
5 3 0 0 7 0 0 0 0
6 0 0 1 9 5 0 0 0
0 9 8 0 0 0 0 6 0
8 0 0 0 6 0 0 0 3
4 0 0 8 0 3 0 0 1
7 0 0 0 2 0 0 0 6
0 6 0 0 0 0 2 8 0
0 0 0 4 1 9 0 0 5
0 0 0 0 8 0 0 7 9
```

## How to Run

```bash
g++ main.cpp -o sudoku
```

**Option 1 — Enter puzzle manually:**
```bash
./sudoku
```

**Option 2 — Read from file:**
```bash
./sudoku sample_input.txt
```

## Sample Output

```
Input Puzzle:
+-------+-------+-------+
| 5 3 0 | 0 7 0 | 0 0 0 |
| 6 0 0 | 1 9 5 | 0 0 0 |
| 0 9 8 | 0 0 0 | 0 6 0 |
+-------+-------+-------+
| 8 0 0 | 0 6 0 | 0 0 3 |
| 4 0 0 | 8 0 3 | 0 0 1 |
| 7 0 0 | 0 2 0 | 0 0 6 |
+-------+-------+-------+
| 0 6 0 | 0 0 0 | 2 8 0 |
| 0 0 0 | 4 1 9 | 0 0 5 |
| 0 0 0 | 0 8 0 | 0 7 9 |
+-------+-------+-------+

Solved Puzzle:
+-------+-------+-------+
| 5 3 4 | 6 7 8 | 9 1 2 |
| 6 7 2 | 1 9 5 | 3 4 8 |
| 1 9 8 | 3 4 2 | 5 6 7 |
+-------+-------+-------+
| 8 5 9 | 7 6 1 | 4 2 3 |
| 4 2 6 | 8 5 3 | 7 9 1 |
| 7 1 3 | 9 2 4 | 8 5 6 |
+-------+-------+-------+
| 9 6 1 | 5 3 7 | 2 8 4 |
| 2 8 7 | 4 1 9 | 6 3 5 |
| 3 4 5 | 2 8 6 | 1 7 9 |
+-------+-------+-------+
```

## Project Status

Completed.

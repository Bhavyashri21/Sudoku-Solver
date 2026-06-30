#include <iostream>
#include <fstream>
#include <string>

const int N = 9;

// ── Validity checks ──────────────────────────────────────────────────────────

bool isValidRow(int board[N][N], int row, int num) {
    for (int col = 0; col < N; col++)
        if (board[row][col] == num)
            return false;
    return true;
}

bool isValidCol(int board[N][N], int col, int num) {
    for (int row = 0; row < N; row++)
        if (board[row][col] == num)
            return false;
    return true;
}

bool isValidBox(int board[N][N], int startRow, int startCol, int num) {
    for (int row = 0; row < 3; row++)
        for (int col = 0; col < 3; col++)
            if (board[startRow + row][startCol + col] == num)
                return false;
    return true;
}

bool isSafe(int board[N][N], int row, int col, int num) {
    return isValidRow(board, row, num)
        && isValidCol(board, col, num)
        && isValidBox(board, row - row % 3, col - col % 3, num);
}

// ── Backtracking solver ──────────────────────────────────────────────────────

bool solve(int board[N][N]) {
    for (int row = 0; row < N; row++) {
        for (int col = 0; col < N; col++) {
            if (board[row][col] == 0) {
                for (int num = 1; num <= 9; num++) {
                    if (isSafe(board, row, col, num)) {
                        board[row][col] = num;
                        if (solve(board))
                            return true;
                        board[row][col] = 0;   // backtrack
                    }
                }
                return false;   // no digit worked → trigger backtrack
            }
        }
    }
    return true;   // no empty cell left → solved
}

// ── Display ──────────────────────────────────────────────────────────────────

void printBoard(int board[N][N]) {
    std::cout << "+-------+-------+-------+\n";
    for (int row = 0; row < N; row++) {
        std::cout << "| ";
        for (int col = 0; col < N; col++) {
            std::cout << board[row][col] << " ";
            if ((col + 1) % 3 == 0) std::cout << "| ";
        }
        std::cout << "\n";
        if ((row + 1) % 3 == 0)
            std::cout << "+-------+-------+-------+\n";
    }
}

// ── Input ────────────────────────────────────────────────────────────────────

bool readBoard(int board[N][N], std::istream& in) {
    for (int row = 0; row < N; row++) {
        for (int col = 0; col < N; col++) {
            std::string token;
            if (!(in >> token)) return false;
            // Accept '0' or '.' as empty cell
            if (token == ".")
                board[row][col] = 0;
            else
                board[row][col] = std::stoi(token);
        }
    }
    return true;
}

// ── Main ─────────────────────────────────────────────────────────────────────

int main(int argc, char* argv[]) {
    int board[N][N];

    if (argc == 2) {
        // Read from file: ./sudoku sample_input.txt
        std::ifstream fin(argv[1]);
        if (!fin) {
            std::cerr << "Error: cannot open file '" << argv[1] << "'\n";
            return 1;
        }
        if (!readBoard(board, fin)) {
            std::cerr << "Error: invalid input file format.\n";
            return 1;
        }
    } else {
        // Read from stdin
        std::cout << "Enter the 9x9 Sudoku puzzle (use 0 or . for empty cells):\n";
        if (!readBoard(board, std::cin)) {
            std::cerr << "Error: invalid input.\n";
            return 1;
        }
    }

    std::cout << "\nInput Puzzle:\n";
    printBoard(board);

    if (solve(board)) {
        std::cout << "\nSolved Puzzle:\n";
        printBoard(board);
    } else {
        std::cout << "\nNo solution exists.\n";
    }

    return 0;
}

#include <iostream>

const int kSize = 3;
const char kEmpty = ' ';

void InitBoard(char board[][kSize]) {
    for (int i = 0; i < kSize; ++i) {
        for (int j = 0; j < kSize; ++j) {
            board[i][j] = kEmpty;
        }
    }
}

void PrintBoard(const char board[][kSize]) {
    for (int i = 0; i < kSize; ++i) {
        for (int j = 0; j < kSize; ++j) {
            std::cout << ' ' << board[i][j] << ' ';

            if (j < kSize - 1) {
                std::cout << '|';
            }
        }
        std::cout << '\n';

        if (i < kSize - 1) {
            std::cout << "---+---+---\n";
        }
    }
    std::cout << '\n';
}

// row and col are 0-based
bool IsValidMove(const char board[][kSize], int row, int col) {
    return row >= 0 && row < kSize && col >= 0 && col < kSize && board[row][col] == kEmpty;
}

bool HasWon(const char board[][kSize], char player) {
    for (int i = 0; i < kSize; ++i) {
        const bool isFullRow = board[i][0] == player && board[i][1] == player && board[i][2] == player;
        const bool isFullCol = board[0][i] == player && board[1][i] == player && board[2][i] == player;

        if (isFullRow || isFullCol) {
            return true;
        }
    }

    const bool isMainDiagonal = board[0][0] == player && board[1][1] == player && board[2][2] == player;
    const bool isSecondDiagonal = board[0][2] == player && board[1][1] == player && board[2][0] == player;

    return isMainDiagonal || isSecondDiagonal;
}

// Reads moves until a valid one is entered and writes it to row and col (0-based).
// Returns false if no more numbers can be read, otherwise the loop would never end.
bool ReadMove(const char board[][kSize], char player, int& row, int& col) {
    while (true) {
        std::cout << "Player " << player << ", enter row and column: ";

        if (!(std::cin >> row >> col)) {
            return false;
        }

        // The player enters 1-3, the array uses 0-2
        --row;
        --col;

        if (IsValidMove(board, row, col)) {
            return true;
        }

        std::cout << "Invalid move\n";
    }
}

int main() {
    char board[kSize][kSize];
    InitBoard(board);
    PrintBoard(board);

    char player = 'X';

    // A game has at most kSize * kSize moves
    for (int move = 0; move < kSize * kSize; ++move) {
        int row = 0, col = 0;
        if (!ReadMove(board, player, row, col)) {
            return 1;
        }

        board[row][col] = player;
        PrintBoard(board);

        if (HasWon(board, player)) {
            std::cout << player << " wins\n";
            return 0;
        }

        player = player == 'X' ? 'O' : 'X';
    }

    std::cout << "Draw\n";

    return 0;
}

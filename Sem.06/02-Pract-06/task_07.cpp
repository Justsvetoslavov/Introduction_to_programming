#include <iostream>

const int kMaxSize = 10;

void InputMatrix(int matrix[][kMaxSize], int rows, int cols) {
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            std::cin >> matrix[i][j];
        }
    }
}

void PrintMatrix(const int matrix[][kMaxSize], int rows, int cols) {
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            std::cout << matrix[i][j] << ' ';
        }
        std::cout << '\n';
    }
}

void Swap(int& first, int& second) {
    const int temp = first;
    first = second;
    second = temp;
}

// Swaps each element above the main diagonal with its mirror below it.
// Starting j at i + 1 swaps every pair once; swapping all pairs would restore the matrix.
void Transpose(int matrix[][kMaxSize], int size) {
    for (int i = 0; i < size; ++i) {
        for (int j = i + 1; j < size; ++j) {
            Swap(matrix[i][j], matrix[j][i]);
        }
    }
}

int main() {
    int matrix[kMaxSize][kMaxSize];
    int size = 0;
    std::cin >> size;
    InputMatrix(matrix, size, size);

    Transpose(matrix, size);
    PrintMatrix(matrix, size, size);

    return 0;
}

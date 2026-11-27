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

// result[i][j] is the sum of first[i][t] * second[t][j] over the shared dimension t.
// |result[i][j]| <= 10 * 1000 * 1000, so it fits in an int.
void Multiply(const int first[][kMaxSize], const int second[][kMaxSize], int result[][kMaxSize],
              int n, int m, int k) {
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < k; ++j) {
            result[i][j] = 0;

            for (int t = 0; t < m; ++t) {
                result[i][j] += first[i][t] * second[t][j];
            }
        }
    }
}

int main() {
    int n = 0, m = 0, k = 0;
    std::cin >> n >> m >> k;

    int first[kMaxSize][kMaxSize];
    int second[kMaxSize][kMaxSize];
    InputMatrix(first, n, m);
    InputMatrix(second, m, k);

    int result[kMaxSize][kMaxSize];
    Multiply(first, second, result, n, m, k);
    PrintMatrix(result, n, k);

    return 0;
}

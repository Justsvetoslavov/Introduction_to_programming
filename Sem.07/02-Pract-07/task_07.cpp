#include <iostream>

const int kMaxLength = 1024;

// Writes the decimal digits of number (number >= 1) at dest. Returns how many were written.
int WriteNumber(int number, char* dest) {
    char reversed[10]; // int has at most 10 digits
    int count = 0;

    while (number != 0) {
        reversed[count++] = static_cast<char>('0' + number % 10);
        number /= 10;
    }

    for (int i = 0; i < count; ++i) {
        dest[i] = reversed[count - 1 - i];
    }

    return count;
}

// A run of length L becomes 1 + (digits of L) <= 2 * L characters,
// so result needs room for 2 * (the length of text) + 1 characters.
void Compress(const char* text, char* result) {
    int resultIndex = 0;
    int i = 0;

    while (text[i] != '\0') {
        const char symbol = text[i];
        int runLength = 0;

        while (text[i] == symbol) {
            ++runLength;
            ++i;
        }

        result[resultIndex++] = symbol;
        resultIndex += WriteNumber(runLength, result + resultIndex);
    }

    result[resultIndex] = '\0';
}

int main() {
    char text[kMaxLength + 1];
    std::cin.getline(text, kMaxLength + 1);

    char result[2 * kMaxLength + 1];
    Compress(text, result);

    std::cout << result << '\n';

    return 0;
}

#include <iostream>

// 2147483647 has 31 binary digits
const int kMaxDigits = 31;

// Writes the binary digits of number into digits, the lowest digit first.
// Returns the number of digits.
int ToBinary(int number, int* digits) {
    int count = 0;

    do {
        digits[count++] = number % 2;
        number /= 2;
    } while (number != 0); // do-while, so 0 gives one digit

    return count;
}

int main() {
    int number = 0;
    std::cin >> number;

    int digits[kMaxDigits];
    const int count = ToBinary(number, digits);

    // The highest digit is stored last
    for (int i = count - 1; i >= 0; --i) {
        std::cout << digits[i];
    }
    std::cout << '\n';

    return 0;
}

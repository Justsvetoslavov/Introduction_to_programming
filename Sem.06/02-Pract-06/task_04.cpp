#include <iostream>

// 2147483647 has 10 decimal digits
const int kMaxDigits = 10;

// Writes the digits of number into digits, the last digit first. Returns the number of digits.
int GetDigits(int number, int* digits) {
    int count = 0;

    do {
        digits[count++] = number % 10;
        number /= 10;
    } while (number != 0);

    return count;
}

bool IsPalindrome(const int* arr, int size) {
    for (int i = 0; i < size / 2; ++i) {
        if (arr[i] != arr[size - 1 - i]) {
            return false;
        }
    }

    return true;
}

int main() {
    int number = 0;
    std::cin >> number;

    int digits[kMaxDigits];
    const int count = GetDigits(number, digits);

    std::cout << std::boolalpha << IsPalindrome(digits, count) << '\n';

    return 0;
}

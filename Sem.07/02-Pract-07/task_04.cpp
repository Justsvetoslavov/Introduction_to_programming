#include <iostream>

const int kMaxLength = 1024;

int MyStrLen(const char* str) {
    int length = 0;

    while (str[length] != '\0') {
        ++length;
    }

    return length;
}

bool IsLetter(char symbol) {
    return (symbol >= 'a' && symbol <= 'z') || (symbol >= 'A' && symbol <= 'Z');
}

bool IsDigit(char symbol) {
    return symbol >= '0' && symbol <= '9';
}

bool IsAlphanumeric(char symbol) {
    return IsLetter(symbol) || IsDigit(symbol);
}

char ToLower(char symbol) {
    return symbol >= 'A' && symbol <= 'Z' ? static_cast<char>(symbol + ('a' - 'A')) : symbol;
}

// Compares the letters and digits from both ends towards the middle and skips other characters
bool IsPalindrome(const char* text) {
    int left = 0;
    int right = MyStrLen(text) - 1;

    while (left < right) {
        if (!IsAlphanumeric(text[left])) {
            ++left;
        } else if (!IsAlphanumeric(text[right])) {
            --right;
        } else {
            if (ToLower(text[left]) != ToLower(text[right])) {
                return false;
            }

            ++left;
            --right;
        }
    }

    return true;
}

int main() {
    char text[kMaxLength + 1];
    std::cin.getline(text, kMaxLength + 1);

    std::cout << std::boolalpha << IsPalindrome(text) << '\n';

    return 0;
}

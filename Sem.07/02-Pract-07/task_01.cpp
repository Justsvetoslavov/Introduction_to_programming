#include <iostream>

const int kMaxLength = 1024;

bool IsLower(char symbol) {
    return symbol >= 'a' && symbol <= 'z';
}

// result must have room for the length of text + 1 characters
void KeepLowercase(const char* text, char* result) {
    int resultIndex = 0;

    for (int i = 0; text[i] != '\0'; ++i) {
        if (IsLower(text[i])) {
            result[resultIndex++] = text[i];
        }
    }

    result[resultIndex] = '\0';
}

int main() {
    char text[kMaxLength + 1];
    std::cin.getline(text, kMaxLength + 1);

    char result[kMaxLength + 1];
    KeepLowercase(text, result);

    std::cout << result << '\n';

    return 0;
}

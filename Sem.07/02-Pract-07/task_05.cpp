#include <iostream>

const int kMaxLength = 1024;

bool IsLetter(char symbol) {
    return (symbol >= 'a' && symbol <= 'z') || (symbol >= 'A' && symbol <= 'Z');
}

// A word starts at a letter that is the first character or follows a non-letter
int CountWords(const char* text) {
    int count = 0;

    for (int i = 0; text[i] != '\0'; ++i) {
        const bool isWordStart = IsLetter(text[i]) && (i == 0 || !IsLetter(text[i - 1]));

        if (isWordStart) {
            ++count;
        }
    }

    return count;
}

int main() {
    char text[kMaxLength + 1];
    std::cin.getline(text, kMaxLength + 1);

    std::cout << CountWords(text) << '\n';

    return 0;
}

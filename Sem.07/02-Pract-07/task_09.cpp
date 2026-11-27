#include <iostream>

const int kMaxLength = 1024;

// Returns whether word occurs in text starting at index start
bool StartsWith(const char* text, int start, const char* word) {
    int j = 0;

    // Stops at the first difference, so it never reads past the '\0' of text
    while (word[j] != '\0' && text[start + j] == word[j]) {
        ++j;
    }

    return word[j] == '\0';
}

// Returns the index of the first occurrence of word in text, or -1. word is not empty.
int SearchInText(const char* text, const char* word) {
    for (int i = 0; text[i] != '\0'; ++i) {
        if (StartsWith(text, i, word)) {
            return i;
        }
    }

    return -1;
}

int main() {
    char text[kMaxLength + 1];
    char word[kMaxLength + 1];
    std::cin.getline(text, kMaxLength + 1);
    std::cin.getline(word, kMaxLength + 1);

    std::cout << SearchInText(text, word) << '\n';

    return 0;
}

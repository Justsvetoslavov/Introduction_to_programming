#include <iostream>

const int kMaxLength = 1024;

char ToLower(char symbol) {
    return symbol >= 'A' && symbol <= 'Z' ? static_cast<char>(symbol + ('a' - 'A')) : symbol;
}

// Case-insensitive version of StartsWith
bool StartsWithIgnoreCase(const char* text, int start, const char* word) {
    int j = 0;

    // ToLower('\0') is '\0', so the loop still stops at the end of text
    while (word[j] != '\0' && ToLower(text[start + j]) == ToLower(word[j])) {
        ++j;
    }

    return word[j] == '\0';
}

// Replaces every occurrence of substring with '*', ignoring case.
// After a replacement the search continues after it. substring is not empty.
void CensorSubstring(char* text, const char* substring) {
    int i = 0;

    while (text[i] != '\0') {
        if (StartsWithIgnoreCase(text, i, substring)) {
            for (int j = 0; substring[j] != '\0'; ++j) {
                text[i] = '*';
                ++i;
            }
        } else {
            ++i;
        }
    }
}

int main() {
    char text[kMaxLength + 1];
    char substring[kMaxLength + 1];
    std::cin.getline(text, kMaxLength + 1);
    std::cin.getline(substring, kMaxLength + 1);

    CensorSubstring(text, substring);
    std::cout << text << '\n';

    return 0;
}

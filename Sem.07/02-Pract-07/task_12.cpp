#include <iostream>

const int kMaxLength = 1024;

bool IsLetter(char symbol) {
    return (symbol >= 'a' && symbol <= 'z') || (symbol >= 'A' && symbol <= 'Z');
}

char ToLower(char symbol) {
    return symbol >= 'A' && symbol <= 'Z' ? static_cast<char>(symbol + ('a' - 'A')) : symbol;
}

// Returns whether text[start..start + length - 1] equals word, ignoring case
bool IsSameWord(const char* text, int start, int length, const char* word) {
    for (int j = 0; j < length; ++j) {
        // word ends before length characters, so the lengths differ
        if (word[j] == '\0' || ToLower(text[start + j]) != ToLower(word[j])) {
            return false;
        }
    }

    return word[length] == '\0';
}

// Replaces every word of text that equals word (ignoring case) with '*'.
// A word is a maximal sequence of Latin letters.
void CensorWord(char* text, const char* word) {
    int i = 0;

    while (text[i] != '\0') {
        if (!IsLetter(text[i])) {
            ++i;
            continue;
        }

        // text[i] starts a word: find where it ends
        const int start = i;
        while (IsLetter(text[i])) {
            ++i;
        }

        const int length = i - start;

        if (IsSameWord(text, start, length, word)) {
            for (int j = start; j < i; ++j) {
                text[j] = '*';
            }
        }
    }
}

int main() {
    char text[kMaxLength + 1];
    char word[kMaxLength + 1];
    std::cin.getline(text, kMaxLength + 1);
    std::cin.getline(word, kMaxLength + 1);

    CensorWord(text, word);
    std::cout << text << '\n';

    return 0;
}

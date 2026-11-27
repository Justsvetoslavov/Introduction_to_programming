#include <iostream>

const int kMaxLength = 1024;

bool StartsWith(const char* text, int start, const char* word) {
    int j = 0;

    while (word[j] != '\0' && text[start + j] == word[j]) {
        ++j;
    }

    return word[j] == '\0';
}

// Checks every start index, so overlapping occurrences are counted too. word is not empty.
int CountOccurrences(const char* text, const char* word) {
    int count = 0;

    for (int i = 0; text[i] != '\0'; ++i) {
        if (StartsWith(text, i, word)) {
            ++count;
        }
    }

    return count;
}

int main() {
    char text[kMaxLength + 1];
    char word[kMaxLength + 1];
    std::cin.getline(text, kMaxLength + 1);
    std::cin.getline(word, kMaxLength + 1);

    std::cout << CountOccurrences(text, word) << '\n';

    return 0;
}

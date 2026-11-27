#include <iostream>

const int kMaxLength = 1024;
const int kAlphabetSize = 26;

// text contains only lowercase Latin letters.
// readIndex visits every character, writeIndex marks where the next kept letter goes.
void RemoveDuplicateLetters(char* text) {
    bool isSeen[kAlphabetSize] = {};
    int writeIndex = 0;

    for (int readIndex = 0; text[readIndex] != '\0'; ++readIndex) {
        const int letterIndex = text[readIndex] - 'a';

        if (!isSeen[letterIndex]) {
            isSeen[letterIndex] = true;
            text[writeIndex++] = text[readIndex];
        }
    }

    text[writeIndex] = '\0';
}

int main() {
    char text[kMaxLength + 1];
    std::cin.getline(text, kMaxLength + 1);

    RemoveDuplicateLetters(text);
    std::cout << text << '\n';

    return 0;
}

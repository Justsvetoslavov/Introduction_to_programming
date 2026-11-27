#include <iostream>

const int kMaxLength = 1024;

// Replaces the 1st, 3rd, 5th, ... occurrence of x with a and the 2nd, 4th, ... with b
void ReplaceAlternating(char* text, char x, char a, char b) {
    int occurrences = 0;

    for (int i = 0; text[i] != '\0'; ++i) {
        if (text[i] == x) {
            ++occurrences;
            text[i] = occurrences % 2 == 1 ? a : b;
        }
    }
}

int main() {
    char text[kMaxLength + 1];
    std::cin.getline(text, kMaxLength + 1);

    // >> skips whitespace, so x, a and b cannot be spaces
    char x = '\0', a = '\0', b = '\0';
    std::cin >> x >> a >> b;

    ReplaceAlternating(text, x, a, b);
    std::cout << text << '\n';

    return 0;
}

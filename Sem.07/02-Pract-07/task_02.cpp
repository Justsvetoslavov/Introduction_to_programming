#include <iostream>

const int kMaxLength = 1024;

int MyStrLen(const char* str) {
    int length = 0;

    while (str[length] != '\0') {
        ++length;
    }

    return length;
}

// Writes text[beg..end] into result. Indices past the end of text are cut off.
// result must have room for end - beg + 2 characters.
void Substring(const char* text, int beg, int end, char* result) {
    const int length = MyStrLen(text);

    if (end >= length) {
        end = length - 1;
    }

    int resultIndex = 0;

    // When beg >= length, the loop does not run and result is empty
    for (int i = beg; i <= end; ++i) {
        result[resultIndex++] = text[i];
    }

    result[resultIndex] = '\0';
}

int main() {
    char text[kMaxLength + 1];
    std::cin.getline(text, kMaxLength + 1);

    int beg = 0, end = 0;
    std::cin >> beg >> end;

    char result[kMaxLength + 1];
    Substring(text, beg, end, result);

    std::cout << result << '\n';

    return 0;
}

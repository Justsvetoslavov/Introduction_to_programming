#include <iostream>

const int kMaxLength = 1024;

// result must have room for the length of the shortest string + 1 characters
void LongestCommonPrefix(const char* first, const char* second, const char* third, char* result) {
    int i = 0;

    // If first[i] is '\0', the equal characters are '\0' too, so all three strings end together
    while (first[i] != '\0' && first[i] == second[i] && first[i] == third[i]) {
        result[i] = first[i];
        ++i;
    }

    result[i] = '\0';
}

int main() {
    char first[kMaxLength + 1];
    char second[kMaxLength + 1];
    char third[kMaxLength + 1];
    std::cin.getline(first, kMaxLength + 1);
    std::cin.getline(second, kMaxLength + 1);
    std::cin.getline(third, kMaxLength + 1);

    char result[kMaxLength + 1];
    LongestCommonPrefix(first, second, third, result);

    std::cout << result << '\n';

    return 0;
}

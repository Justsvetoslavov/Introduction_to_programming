#include <iostream>

const int kMaxSize = 100;

void InputArray(int* arr, int size) {
    for (int i = 0; i < size; ++i) {
        std::cin >> arr[i];
    }
}

bool Contains(const int* arr, int size, int value) {
    for (int i = 0; i < size; ++i) {
        if (arr[i] == value) {
            return true;
        }
    }

    return false;
}

void PrintIntersection(const int* first, int firstSize, const int* second, int secondSize) {
    for (int i = 0; i < firstSize; ++i) {
        // first[0..i-1] are the earlier elements: a value found there was already printed
        if (Contains(second, secondSize, first[i]) && !Contains(first, i, first[i])) {
            std::cout << first[i] << ' ';
        }
    }
    std::cout << '\n';
}

int main() {
    int first[kMaxSize];
    int firstSize = 0;
    std::cin >> firstSize;
    InputArray(first, firstSize);

    int second[kMaxSize];
    int secondSize = 0;
    std::cin >> secondSize;
    InputArray(second, secondSize);

    PrintIntersection(first, firstSize, second, secondSize);

    return 0;
}

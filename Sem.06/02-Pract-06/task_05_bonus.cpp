#include <iostream>

const int kMaxSize = 100;

void InputArray(int* arr, int size) {
    for (int i = 0; i < size; ++i) {
        std::cin >> arr[i];
    }
}

// Both arrays are sorted in ascending order. Each index only moves forward,
// so every array is traversed at most once.
void PrintSortedIntersection(const int* first, int firstSize, const int* second, int secondSize) {
    int i = 0;
    int j = 0;

    while (i < firstSize && j < secondSize) {
        if (first[i] < second[j]) {
            ++i;
        } else if (first[i] > second[j]) {
            ++j;
        } else {
            const int value = first[i];
            std::cout << value << ' ';

            // Skip the copies of value, so it is printed once
            while (i < firstSize && first[i] == value) {
                ++i;
            }
            while (j < secondSize && second[j] == value) {
                ++j;
            }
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

    PrintSortedIntersection(first, firstSize, second, secondSize);

    return 0;
}

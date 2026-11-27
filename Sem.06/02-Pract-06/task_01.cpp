#include <iostream>

const int kMaxSize = 100;

void InputArray(int* arr, int size) {
    for (int i = 0; i < size; ++i) {
        std::cin >> arr[i];
    }
}

// Returns the smallest index whose value occurs again later, or -1 if there is none
int FirstRepeatingIndex(const int* arr, int size) {
    for (int i = 0; i < size; ++i) {
        for (int j = i + 1; j < size; ++j) {
            if (arr[i] == arr[j]) {
                return i;
            }
        }
    }

    return -1;
}

int main() {
    int arr[kMaxSize];
    int size = 0;
    std::cin >> size;
    InputArray(arr, size);

    const int index = FirstRepeatingIndex(arr, size);

    if (index == -1) {
        std::cout << "No repeating element\n";
    } else {
        std::cout << arr[index] << '\n';
    }

    return 0;
}

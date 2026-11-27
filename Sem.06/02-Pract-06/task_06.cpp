#include <iostream>

const int kMaxSize = 100;

void InputArray(int* arr, int size) {
    for (int i = 0; i < size; ++i) {
        std::cin >> arr[i];
    }
}

void PrintArray(const int* arr, int size) {
    for (int i = 0; i < size; ++i) {
        std::cout << arr[i] << ' ';
    }
    std::cout << '\n';
}

void Swap(int& first, int& second) {
    const int temp = first;
    first = second;
    second = temp;
}

// Arranges arr as arr[0] > arr[1] < arr[2] > arr[3] < ... in one pass.
// If a pair is in the wrong order, swapping it keeps the previous pair correct:
// e.g. arr[i - 1] < arr[i] < arr[i + 1] becomes arr[i - 1] < arr[i + 1] > arr[i].
void ZigZag(int* arr, int size) {
    for (int i = 0; i < size - 1; ++i) {
        const bool needsGreater = i % 2 == 0; // arr[i] > arr[i + 1] at even i
        const bool isWrongOrder = needsGreater ? arr[i] < arr[i + 1] : arr[i] > arr[i + 1];

        if (isWrongOrder) {
            Swap(arr[i], arr[i + 1]);
        }
    }
}

int main() {
    int arr[kMaxSize];
    int size = 0;
    std::cin >> size;
    InputArray(arr, size);

    ZigZag(arr, size);
    PrintArray(arr, size);

    return 0;
}

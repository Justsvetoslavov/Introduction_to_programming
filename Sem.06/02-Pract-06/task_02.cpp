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

// -3 % 2 is -1, so only the check for 0 works for negative numbers
bool IsEven(int number) {
    return number % 2 == 0;
}

// Moves the even numbers before the odd ones, keeping the order inside each group.
// Returns the number of even elements.
int PartitionEvenOdd(int* arr, int size) {
    int result[kMaxSize];
    int count = 0;

    for (int i = 0; i < size; ++i) {
        if (IsEven(arr[i])) {
            result[count++] = arr[i];
        }
    }

    const int evenCount = count;

    for (int i = 0; i < size; ++i) {
        if (!IsEven(arr[i])) {
            result[count++] = arr[i];
        }
    }

    for (int i = 0; i < size; ++i) {
        arr[i] = result[i];
    }

    return evenCount;
}

void BubbleSort(int* arr, int size, bool isAscending) {
    for (int i = 0; i < size - 1; ++i) {
        for (int j = 0; j < size - i - 1; ++j) {
            const bool isWrongOrder = isAscending ? arr[j] > arr[j + 1] : arr[j] < arr[j + 1];

            if (isWrongOrder) {
                Swap(arr[j], arr[j + 1]);
            }
        }
    }
}

int main() {
    int arr[kMaxSize];
    int size = 0;
    std::cin >> size;
    InputArray(arr, size);

    const int evenCount = PartitionEvenOdd(arr, size);
    PrintArray(arr, size);

    // Bonus: arr + evenCount points to the first odd number
    BubbleSort(arr, evenCount, true);
    BubbleSort(arr + evenCount, size - evenCount, false);
    PrintArray(arr, size);

    return 0;
}

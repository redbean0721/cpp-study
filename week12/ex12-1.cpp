// ex12-1.cpp
#include <iostream>

int* findMin(int* arr, int N) {
    int* minPtr = arr;
    for (int* ptr = arr + 1; ptr < arr + N; ptr++) {
        if (*ptr < *minPtr) {
            minPtr = ptr;
        }
    }
    return minPtr;
}

int* findMax(int* arr, int N) {
    int* maxPtr = arr;
    for (int* ptr = arr + 1; ptr < arr + N; ptr++) {
        if (*ptr > *maxPtr) {
            maxPtr = ptr;
        }
    }
    return maxPtr;
}

int main() {
    const int MAX_SIZE = 100;
    int arr[MAX_SIZE];

    int N;
    std::cin >> N;

    for (int i = 0; i < N; i++) {
        std::cin >> *(arr + i);
    }

    int* minPtr = findMin(arr, N);
    int* maxPtr = findMax(arr, N);

    std::cout << "Minimum: " << *minPtr << " at index " << (minPtr - arr) << std::endl;
    std::cout << "Maximum: " << *maxPtr << " at index " << (maxPtr - arr) << std::endl;

    return 0;
}

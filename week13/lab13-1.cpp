// lab13-1.cpp
#include <iostream>

int main() {
    int n;
    std::cout << "Enter the size of array: ";
    std::cin >> n;

    int* vec = new int[n];
    for (int idx = 0; idx < n; idx++) {
        vec[idx] = idx;
    }

    for (int idx = 0; idx < n; idx++) {
        std::cout << vec[idx] << " ";
    }
    std::cout << std::endl;

    delete[] vec;

    return 0;
}

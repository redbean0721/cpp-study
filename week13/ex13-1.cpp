// ex13-1.cpp
#include <iostream>

int main() {
    int n;
    std::cin >> n;

    int* arr = new int[n];
    int sum = 0;

    for (int i = 0; i < n; i++) {
        std::cin >> arr[i];
        sum += arr[i];
    }

    for (int i = n - 1; i >= 0; i--) {
        std::cout << arr[i];
        if (i != 0) {
            std::cout << " ";
        }
    }
    std::cout << std::endl;
    std::cout << sum << std::endl;

    delete[] arr;

    return 0;
}

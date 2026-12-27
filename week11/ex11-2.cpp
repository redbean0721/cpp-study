// ex11-2.cpp
#include <iostream>
#include <algorithm>

int main() {
    const int SIZE = 9;
    int arr[SIZE];
    int sum = 0;

    for (int i = 0; i < SIZE; i++) {
        std::cin >> arr[i];
        sum += arr[i];
    }

    std::sort(arr, arr + SIZE);

    int median = arr[4];
    int range = arr[SIZE - 1] - arr[0];

    std::cout << std::showbase;
    std::cout << "Sum = " << std::dec << sum << std::endl;
    std::cout << "Median = " << std::hex << median << std::endl;
    std::cout << "Range = " << std::oct << range << std::endl;

    return 0;
}

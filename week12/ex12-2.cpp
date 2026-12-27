// ex12-2.cpp
#include <iostream>

bool isPalindrome(int* arr, int N) {
    int* left = arr;
    int* right = arr + N - 1;

    while (left < right) {
        if (*left != *right) {
            return false;
        }
        left++;
        right--;
    }

    return true;
}

int main() {
    const int MAX_SIZE = 100;
    int arr[MAX_SIZE];

    int N;
    std::cin >> N;

    for (int i = 0; i < N; i++) {
        std::cin >> *(arr + i);
    }

    if (isPalindrome(arr, N)) {
        std::cout << "Palindrome" << std::endl;
    } else {
        std::cout << "Not Palindrome" << std::endl;
    }

    return 0;
}

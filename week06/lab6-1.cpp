// lab6-1.cpp
#include <iostream>

int main() {
    const int BEGIN = 1, END = 5;

    // --- for loop ---
    std::cout << "for loop: ";
    for (int i = BEGIN; i <= END; i++) {
        std::cout << i << " ";
    }
    std::cout << std::endl;

    // --- while loop ---
    std::cout << "while loop: ";
    int j = BEGIN;
    while (j <= END) {
        std::cout << j << " ";
        j++;
    }
    std::cout << std::endl;

    // --- do while loop ---
    std::cout << "do while loop: ";
    int k = BEGIN;
    do {
        std::cout << k << " ";
        k++;
    } while (k <= END);
    std::cout << std::endl;

    return 0;
}

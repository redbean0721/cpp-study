// lab6-2.cpp
#include <iostream>

int main() {
    int i = 1;

    // Missing update -> infinite loop
    std::cout << "Infinite loop example:" << std::endl;
    while (i <= 5) {
        std::cout << i << " ";
        // i++; // Forgot to update i
    }
    std::cout << std::endl;

    return 0;
}

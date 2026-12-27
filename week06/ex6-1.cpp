// ex6-1.cpp
#include <iostream>

int main() {
    int n;
    std::cin >> n;

    int middle = (n - 1) / 2;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            int distance = std::abs(i - middle) + std::abs(j - middle);
            std::cout << distance;
            if (j != n - 1) {
                std::cout << " ";
            }
        }
        std::cout << std::endl;
    }

    return 0;
}

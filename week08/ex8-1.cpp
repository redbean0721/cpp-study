// ex8-1.cpp
#include <iostream>

int main() {
    const int MAX_SIZE = 20;
    int a[MAX_SIZE];
    int b[MAX_SIZE];

    int m;
    std::cin >> m;

    for (int i = 0; i < m; i++) {
        std::cin >> a[i];
    }

    for (int i = 0; i < m; i++) {
        std::cin >> b[i];
    }

    int innerProduct = 0;
    for (int i = 0; i < m; i++) {
        innerProduct += a[i] * b[i];
    }

    std::cout << innerProduct << std::endl;

    return 0;
}

// ex7-2.cpp
#include <iostream>
#include <fstream>

int comb(int n, int k) {
    if (k == 0 || k == n) {
        return 1;
    }
    return comb(n - 1, k - 1) + comb(n - 1, k);
}

int main() {
    std::ifstream file("input3.txt");
    int n, k;

    while (file >> n >> k) {
        std::cout << comb(n, k) << std::endl;
    }

    file.close();

    return 0;
}

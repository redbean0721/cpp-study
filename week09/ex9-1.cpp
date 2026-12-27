// ex9-1.cpp
#include <iostream>
#include <string>

int main() {
    std::string word;
    size_t maxLen = 0;

    for (int i = 0; i < 10; i++) {
        std::cin >> word;
        if (word.length() > maxLen) {
            maxLen = word.length();
        }
    }

    std::cout << maxLen << std::endl;

    return 0;
}

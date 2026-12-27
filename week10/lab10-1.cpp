// lab10-1.cpp
#include <fstream>
#include <iostream>
#include <string>

int main() {
    std::fstream out("input.txt", std::ios::in | std::ios::out);
    if (out.fail()) {
        std::cout << "Cannot open the file input.txt" << std::endl;
        return 1;
    }

    std::string line;
    out >> line;
    std::cout << line << std::endl;

    out.close();

    return 0;
}

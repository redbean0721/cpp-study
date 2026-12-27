// ex9-2.cpp
#include <iostream>
#include <string>

int main() {
    std::string expr;
    std::cin >> expr;

    size_t pos = std::string::npos;
    char op = ' ';

    if ((pos = expr.find('+')) != std::string::npos) {
        op = '+';
    } else if ((pos = expr.find('-')) != std::string::npos) {
        op = '-';
    } else if ((pos = expr.find('*')) != std::string::npos) {
        op = '*';
    } else if ((pos = expr.find('/')) != std::string::npos) {
        op = '/';
    }

    int left = std::stoi(expr.substr(0, pos));
    int right = std::stoi(expr.substr(pos + 1));

    if (op == '+') {
        std::cout << left + right << std::endl;
    } else if (op == '-') {
        std::cout << left - right << std::endl;
    } else if (op == '*') {
        std::cout << left * right << std::endl;
    } else if (op == '/') {
        std::cout << left / right << std::endl;
    }

    return 0;
}

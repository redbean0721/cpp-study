// lab10-2.cpp
#include <iostream>
#include <sstream>

int main() {
    std::stringstream ss;
    int data = 200;
    int result;

    ss << data;
    ss >> result;
    std::cout << result << std::endl;

    return 0;
}

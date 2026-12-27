// lab10-3.cpp
#include <iostream>
#include <string>
#include <sstream>

int main() {
    std::stringstream ss;
    std::string name = "Tom";

    ss << "Hello " << name << std::endl;
    std::cout << ss.str();

    return 0;
}

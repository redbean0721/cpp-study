// lab10-4.cpp
#include <iostream>
#include <string>
#include <sstream>

int main() {
    std::stringstream ss;
    ss.str("lab10-4.cpp example");
    std::string s = ss.str();
    std::cout << s << std::endl;

    return 0;
}

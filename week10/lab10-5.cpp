// lab10-5.cpp
#include <iostream>
#include <string>
#include <sstream>

int main() {
    std::stringstream ss;
    std::string strvalues = "32 240 2 145";
    ss.str(strvalues);

    for (int n = 0; n < 4; n++) {
        int val;
        ss >> val;
        std::cout << val << std::endl;
    }

    std::cout << "Finished writing the numbers in:" << std::endl;
    std::cout << ss.str() << std::endl;

    return 0;
}

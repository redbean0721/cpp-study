// lab12-4.cpp
#include <iostream>

int main() {
    int* p1 = new int;
    int* p2 = new int(1024);

    std::cout << "*p1 = " << *p1 << std::endl;
    std::cout << "*p2 = " << *p2 << std::endl;

    delete p1;
    delete p2;

    return 0;
}

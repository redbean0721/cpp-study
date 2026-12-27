// lab12-2.cpp
#include <iostream>

int main() {
    int n = 10;
    int* p = &n; // p is a pointer variable

    std::cout << "The address of n is " << &n << std::endl;
    std::cout << "The value of p is " << p << std::endl;
    std::cout << "The address of p is " << &p << std::endl;
    std::cout << "The variable pointed by p is " << *p << std::endl;

    return 0;
}

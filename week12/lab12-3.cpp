// lab12-3.cpp
#include <iostream>

int main() {
    int n = 40;
    int *p1, *p2;

    std::cout << "n = " << n << std::endl;
    p1 = &n;
    *p1 = 60;
    std::cout << "n = " << n << std::endl;
    p2 = p1;
    *p2 = 50;
    std::cout << "n = " << n << std::endl;

    int arr[3] = {2, 3, 5};
    p1 = arr;
    std::cout << "*p1 = " << *p1 << std::endl;
    std::cout << "*(p1+1) = " << *(p1 + 1) << std::endl;
    p1 = arr + 2;
    std::cout << "*p1 = " << *p1 << std::endl;

    return 0;
}

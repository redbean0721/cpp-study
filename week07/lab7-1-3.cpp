// lab7-1-3.cpp
#include <iostream>

void swap(int&, int&);

int main() {
    int x = 5, y = 6;
    std::cout << "x = " << x << " and y = " << y << std::endl;
    swap(x, y);
    std::cout << "x = " << x << " and y = " << y << std::endl;

    return 0;
}

void swap(int& x, int& y) {
    int temp;
    temp = x;
    x = y;
    y = temp;
}

// lab7-1-2.cpp
#include <iostream>

void swap();
int x = 5, y = 6;

int main() {
    std::cout << "x = " << x << " and y = " << y << std::endl;
    swap();
    std::cout << "x = " << x << " and y = " << y << std::endl;

    return 0;
}

void swap() {
    int temp;
    temp = x;
    x = y;
    y = temp;
}

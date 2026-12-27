// lab13-2.cpp
#include <iostream>

enum baseball { FIRSTBAT = 1, SECONDBAT = 2, THIRDBAT = 3, FOURTHBAT = 4 };

int main() {
    baseball BatOrder = baseball(3);
    if (BatOrder == THIRDBAT) {
        std::cout << "The BatOrder is THIRDBAT" << std::endl;
    }

    return 0;
}

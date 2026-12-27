// ex7-1.cpp
#include <iostream>
#include <string>
#include <cstdlib>

int card_num() {
    return std::rand() % 13 + 1;
}

std::string card_flower() {
    int suit = std::rand() % 4;
    switch (suit) {
        case 0:
            return "spade";
        case 1:
            return "heart";
        case 2:
            return "diamond";
        default:
            return "club";
    }
}

void dealer(int round) {
    int count = 0;
    if (round == 0) {
        count = 2;
    } else if (round == 1) {
        count = 3;
    } else if (round == 2 || round == 3) {
        count = 1;
    }

    for (int i = 0; i < count; i++) {
        std::string flower = card_flower();
        int num = card_num();
        std::cout << flower << " " << num << std::endl;
    }
}

int pot_num(std::string in, int pot_now) {
    int pot_new = pot_now;
    if (in == "raise") {
        pot_new *= 2;
        std::cout << "pot: " << pot_new << std::endl;
    } else if (in == "call") {
        std::cout << "pot: " << pot_new << std::endl;
    } else if (in == "fold") {
        pot_new = 0;
        std::cout << "you fold" << std::endl;
    }
    return pot_new;
}

int main() {
    std::srand(0);
    int pot = 10;
    std::string in;

    for (int round = 0; round < 4; round++) {
        dealer(round);
        std::cin >> in;
        pot = pot_num(in, pot);
        if (in == "fold") {
            break;
        }
    }

    std::cout << "total pot: " << pot << std::endl;

    return 0;
}

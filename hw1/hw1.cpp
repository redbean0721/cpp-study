// hw1.cpp
#include <iostream>
#include <string>

int main() {
    const std::string SPECIAL = "89996565";
    const std::string GRAND = "91098182";
    const std::string FIRST[3] = {"54348835", "44991397", "06595111"};

    std::string invoice;
    int totalPrize = 0;

    while (std::cin >> invoice && invoice != "END") {
        std::string num = invoice.substr(3, 8);
        std::string result = "No Prize";
        int prize = 0;

        if (num == SPECIAL) {
            result = "Special Prize";
            prize = 10000000;
        } else if (num == GRAND) {
            result = "Grand Prize";
            prize = 2000000;
        } else {
            int maxMatch = 0;
            for (int i = 0; i < 3; i++) {
                int match = 0;
                for (int j = 7; j >= 0; j--) {
                    if (num[j] == FIRST[i][j]) {
                        match++;
                    } else {
                        break;
                    }
                }
                if (match > maxMatch) {
                    maxMatch = match;
                }
            }

            if (maxMatch == 8) {
                result = "First Prize";
                prize = 200000;
            } else if (maxMatch == 7) {
                result = "Second Prize";
                prize = 40000;
            } else if (maxMatch == 6) {
                result = "Third Prize";
                prize = 10000;
            } else if (maxMatch == 5) {
                result = "Fourth Prize";
                prize = 4000;
            } else if (maxMatch == 4) {
                result = "Fifth Prize";
                prize = 1000;
            } else if (maxMatch == 3) {
                result = "Sixth Prize";
                prize = 200;
            }
        }

        totalPrize += prize;
        std::cout << invoice << ": " << result << std::endl;
    }

    std::cout << "Total Prize: " << totalPrize << std::endl;

    return 0;
}

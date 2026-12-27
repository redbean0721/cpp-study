// ex6-2.cpp
#include <iostream>
#include <iomanip>

int main() {
    int N;
    std::cin >> N;

    int numWin = 0;
    int numLoss = 0;
    char currMatch;

    for (int i = 0; i < N; i++) {
        std::cin >> currMatch;
        if (currMatch == 'W') {
            numWin++;
        } else if (currMatch == 'L') {
            numLoss++;
        }
    }

    double winrate = static_cast<double>(numWin) / N * 100.0;

    std::cout << "Wins: " << numWin << std::endl;
    std::cout << "Losses: " << numLoss << std::endl;
    std::cout << "Win Rate: " << std::fixed << std::setprecision(2) << winrate << "%" << std::endl;

    return 0;
}

// ex11-1.cpp
#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <iomanip>

int main() {
    std::ifstream fin("scores.txt");
    if (fin.fail()) {
        std::cout << "Cannot open the file." << std::endl;
        return 1;
    }

    std::string line;
    while (std::getline(fin, line)) {
        if (line.empty()) {
            continue;
        }

        std::stringstream ss(line);
        std::string name;
        ss >> name;

        int score;
        int count = 0;
        int sum = 0;

        while (ss >> score) {
            sum += score;
            count++;
        }

        double avg = static_cast<double>(sum) / count;
        std::cout << name << " " << count << " "
                  << std::fixed << std::setprecision(1) << avg << std::endl;
    }

    fin.close();

    return 0;
}

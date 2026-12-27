// ex10-1.cpp
#include <iostream>
#include <fstream>
#include <string>

int main() {
    std::ifstream file("ex10-1-1.txt");
    if (file.fail()) {
        std::cout << "Cannot open the file." << std::endl;
        return 1;
    }

    std::string line;
    int totalLines = 0;
    int nonEmptyLines = 0;
    size_t longestLength = 0;

    while (std::getline(file, line)) {
        if (!line.empty() && line.back() == '\r') {
            line.pop_back();
        }
        totalLines++;
        if (!line.empty()) {
            nonEmptyLines++;
        }
        if (line.length() > longestLength) {
            longestLength = line.length();
        }
    }

    file.close();

    std::cout << "Total Lines: " << totalLines << std::endl;
    std::cout << "Non-empty Lines: " << nonEmptyLines << std::endl;
    std::cout << "Longest Line Length: " << longestLength << std::endl;

    return 0;
}

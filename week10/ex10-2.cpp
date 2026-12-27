// ex10-2.cpp
#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <iomanip>

double getGradePoint(const std::string& grade) {
    if (grade == "A+") return 4.3;
    if (grade == "A") return 4.0;
    if (grade == "A-") return 3.7;
    if (grade == "B+") return 3.3;
    if (grade == "B") return 3.0;
    if (grade == "B-") return 2.7;
    if (grade == "C+") return 2.3;
    if (grade == "C") return 2.0;
    if (grade == "C-") return 1.7;
    if (grade == "D") return 1.0;
    return 0.0; // E, X
}

std::string trim(const std::string& str) {
    size_t start = str.find_first_not_of(" \t\r\n");
    if (start == std::string::npos) {
        return "";
    }
    size_t end = str.find_last_not_of(" \t\r\n");
    return str.substr(start, end - start + 1);
}

int main() {
    std::ifstream file("ex10-2-1.csv");
    if (file.fail()) {
        std::cout << "Cannot open the file." << std::endl;
        return 1;
    }

    std::string line;
    // Skip header line
    std::getline(file, line);

    int totalCredits = 0;
    double totalPoints = 0.0;

    while (std::getline(file, line)) {
        if (trim(line).empty()) {
            continue;
        }

        std::stringstream ss(line);
        std::string courseName, gradeStr, creditsStr;

        std::getline(ss, courseName, ',');
        std::getline(ss, gradeStr, ',');
        std::getline(ss, creditsStr, ',');

        std::string grade = trim(gradeStr);
        int credits = std::stoi(trim(creditsStr));

        totalCredits += credits;
        totalPoints += getGradePoint(grade) * credits;
    }

    file.close();

    double gpa = (totalCredits > 0) ? (totalPoints / totalCredits) : 0.0;

    std::cout << "Total Credits: " << totalCredits << std::endl;
    std::cout << "GPA: " << std::fixed << std::setprecision(2) << gpa << std::endl;

    return 0;
}

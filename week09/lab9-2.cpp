// lab9-2.cpp
#include <iostream>
#include <string>

int main() {
    std::string heading = "Hello";
    std::string ending("Welcome to my school!!");
    std::string name;

    std::cout << "Enter your name: ";
    std::getline(std::cin, name);

    std::string sentence = heading + ", " + name + "!! " + ending;
    std::cout << sentence << std::endl;

    std::string str;
    std::cout << "Enter a sentence: " << std::endl;
    std::getline(std::cin, str);

    size_t pos = str.find("nycu");
    if (pos == std::string::npos) {
        std::cout << "nycu is not found!!" << std::endl;
    } else {
        std::cout << "nycu is found at pos: " << pos << std::endl;
    }

    std::cout << "Substring from str[2] to [4] is " << str.substr(2, 3) << std::endl;

    return 0;
}

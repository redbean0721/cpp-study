// lab9-1.cpp
#include <iostream>
#include <cstring>

int main() {
    char stringA[20] = {'C', '+', '+', '\0'};
    char stringB[20] = "Programming";

    std::cout << "length of " << stringA << " is " << std::strlen(stringA) << std::endl;
    std::cout << "length of " << stringB << " is " << std::strlen(stringB) << std::endl;

    char stringC[20];
    // Copy stringA to stringC
    std::strcpy(stringC, stringA);
    std::cout << stringC << std::endl;

    // Concatenate " " and stringB to stringC
    std::strcat(stringC, " ");
    std::strcat(stringC, stringB);
    std::cout << stringC << std::endl;

    // Clear stringC
    std::strcpy(stringC, "");

    // Compare characters of two strings
    std::cout << "Enter a new word: ";
    std::cin.getline(stringC, 20);
    if (std::strcmp(stringC, stringB) == 0) {
        std::cout << "The two strings are the same!" << std::endl;
    } else {
        std::cout << "The two strings are different!" << std::endl;
    }

    std::cout << std::endl << std::endl;

    // Compare length and size of string
    char strA[50] = "Total length of string.";
    std::cout << "size of \"" << strA << "\" is " << sizeof(strA) << std::endl;
    std::cout << "length of \"" << strA << "\" is " << std::strlen(strA) << std::endl;

    char* pch = std::strchr(strA, 'l');
    std::cout << pch << std::endl;

    char* pch2 = std::strstr(strA, "length");
    std::cout << pch2 << std::endl;

    return 0;
}

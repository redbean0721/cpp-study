// lab11-1.cpp
#include <iostream>
#include <fstream>

int main() {
    int n;
    std::cin >> n;

    std::ofstream fout("tmp.txt");
    fout << "This is an example for online-cpp.com" << std::endl;
    fout << n << std::endl;
    fout.close();

    return 0;
}

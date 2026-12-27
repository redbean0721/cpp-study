// ex13-2.cpp
#include <iostream>
#include <iomanip>

struct Book {
    char title[30];
    int price;
};

int main() {
    int n;
    std::cin >> n;

    Book* books = new Book[n];
    int total = 0;

    for (int i = 0; i < n; i++) {
        std::cin >> books[i].title >> books[i].price;
        total += books[i].price;
    }

    double average = static_cast<double>(total) / n;
    std::cout << std::fixed << std::setprecision(1) << average << std::endl;

    for (int i = 0; i < n; i++) {
        if (books[i].price > average) {
            std::cout << books[i].title << std::endl;
        }
    }

    delete[] books;

    return 0;
}

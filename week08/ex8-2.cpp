// ex8-2.cpp
#include <iostream>

void CreateInitialPlayfield(char[10][10]);
bool isFull(const char[10]);
void PrintPlayfield(const char[10][10]);

int main() {
    char playfield[10][10];
    CreateInitialPlayfield(playfield);

    if (isFull(playfield[0])) {
        for (int i = 0; i < 10; ++i) {
            playfield[0][i] = '.';
        }
    }

    for (int i = 1; i < 10; ++i) {
        if (isFull(playfield[i])) {
            for (int j = i - 1; j >= 0; --j) {
                for (int k = 0; k < 10; ++k) {
                    playfield[j + 1][k] = playfield[j][k];
                }
            }
            for (int j = 0; j < 10; ++j) {
                playfield[0][j] = '.';
            }
        }
    }

    PrintPlayfield(playfield);

    return 0;
}

// The function reads given playfield from input.
void CreateInitialPlayfield(char playfield[10][10]) {
    for (int i = 0; i < 10; ++i) {
        for (int j = 0; j < 10; ++j) {
            std::cin >> playfield[i][j];
        }
    }
}

// The function checks whether the line of playfield passed into it is full.
bool isFull(const char line[10]) {
    for (int i = 0; i < 10; ++i) {
        if (line[i] != '#') {
            return false;
        }
    }
    return true;
}

// The function displays the playfield passed into it.
void PrintPlayfield(const char playfield[10][10]) {
    for (int i = 0; i < 10; ++i) {
        for (int j = 0; j < 10; ++j) {
            std::cout << playfield[i][j];
        }
        std::cout << std::endl;
    }
}

// hw2.cpp
#include <iostream>
#include <fstream>
#include <string>

// returns true if the player moved, false if a wall blocked the step
bool Move(char maze[][50], char cmd, int* pr, int* pc) {
    int nr = *pr;
    int nc = *pc;

    if (cmd == 'U') {
        nr--;
    } else if (cmd == 'D') {
        nr++;
    } else if (cmd == 'L') {
        nc--;
    } else if (cmd == 'R') {
        nc++;
    }

    if (maze[nr][nc] == '#') {
        return false;
    }

    *pr = nr;
    *pc = nc;
    return true;
}

void PrintMaze(char maze[][50], int n, int m, int pr, int pc) {
    for (int r = 0; r < n; r++) {
        for (int c = 0; c < m; c++) {
            if (r == pr && c == pc) {
                std::cout << 'P';
            } else {
                std::cout << maze[r][c];
            }
        }
        std::cout << std::endl;
    }
}

int main() {
    std::ifstream fin("maze.txt");
    if (fin.fail()) {
        std::cout << "Cannot open maze.txt" << std::endl;
        return 1;
    }

    int n, m;
    fin >> n >> m;

    char maze[50][50];
    int pr = 0, pc = 0;

    for (int i = 0; i < n; i++) {
        std::string label, rowStr;
        int rowNum;
        fin >> label >> rowNum >> rowStr;

        int r = rowNum - 1;
        for (int c = 0; c < m; c++) {
            if (rowStr[c] == 'P') {
                pr = r;
                pc = c;
                maze[r][c] = '-';
            } else {
                maze[r][c] = rowStr[c];
            }
        }
    }
    fin.close();

    bool hasCoin = false;
    char cmd;

    while (std::cin >> cmd) {
        bool moved = Move(maze, cmd, &pr, &pc);

        if (!moved) {
            std::cout << "You hit a wall!" << std::endl;
        } else if (maze[pr][pc] == '$') {
            hasCoin = true;
            maze[pr][pc] = '-';
            std::cout << "You picked up a coin!" << std::endl;
        }

        PrintMaze(maze, n, m, pr, pc);
        std::cout << std::endl;

        if (hasCoin && maze[pr][pc] == 'E') {
            std::cout << "You win!" << std::endl;
            break;
        }
    }

    return 0;
}

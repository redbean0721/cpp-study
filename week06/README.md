# Week 06
Oct 12, 2026 (Mon)

## Repetition Statements


### Task 6-1: FOR VS. WHILE VS. DO-WHILE

```text
for loop: 1 2 3 4 5 
while loop: 1 2 3 4 5 
do while loop: 1 2 3 4 5 
```

[lab6-1.cpp](lab6-1.cpp)

---

### Task 6-2: INFINITE LOOP

```text
Infinite loop example:
1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1
RangeError [ERR_CHILD_PROCESS_STDIO_MAXBUFFER]: stdout maxBuffer length exceeded
```

[lab6-2.cpp](lab6-2.cpp)

---

### Exercise 6-1: Manhattan Distance

Rules: Given an odd positive integer $n$, generate an $n \times n$ grid. For each cell in the grid, calculate its Manhattan distance from the center cell and output the distance value of each cell.

Formula:

$$
D_{\text{Manhattan}} = |r_1 - r_2| + |c_1 - c_2|
$$

Input:
- One odd positive integer $n$ ($1 \le n \le 9$), representing the size of the square grid.

Output:
- An $n \times n$ grid where values in each row are separated by a single space.

```text
3
2 1 2
1 0 1
2 1 2

5
4 3 2 3 4
3 2 1 2 3
2 1 0 1 2
3 2 1 2 3
4 3 2 3 4
```

[ex6-1.cpp](ex6-1.cpp)

---

### Exercise 6-2: Match History Analyzer

Rules: Write a C++ program that analyzes League of Legends match results, including the total number of wins, total number of losses, and the session win rate (with exactly 2 digits after the decimal point).

Input:
- First line: an integer $N$ ($1 \le N \le 15$), representing the number of matches.
- Second line: $N$ characters separated by spaces (`W` for win, `L` for loss).

```text
10
W W L L L W W W W L
Wins: 6
Losses: 4
Win Rate: 60.00%

8
W L W L W L W L
Wins: 4
Losses: 4
Win Rate: 50.00%
```

[ex6-2.cpp](ex6-2.cpp)
```
[cite: 1, 2, 3, 5, 6, 7, 8]

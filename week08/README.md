# Week 08
Oct 26, 2026 (Mon)

## Arrays


### Task 8-1: ARRAY AS ARGUMENT

```text
21 15 12 24 9 30 27 6 3 18 
3 6 9 12 15 18 21 24 27 30 
```

[lab8-1.cpp](lab8-1.cpp)

---

### Task 8-2: 2D ARRAY

```text
Display the array elements
    1     2     3     4 
    5     6     7     8 
    9    10    11    12 
```

[lab8-2.cpp](lab8-2.cpp)

---

### Exercise 8-1: Inner Product

Rules: Given two $m \times 1$ integer vectors $A$ and $B$, write a C++ program to compute their inner product without using any STL containers (`std::vector`, `std::array`, `std::list`).

Formula:

$$
A \cdot B = \sum_{i=1}^{m} a_i b_i = a_1 b_1 + a_2 b_2 + \cdots + a_m b_m
$$

Input:
- First line: an integer $m$ ($1 \le m \le 20$), representing the dimension of the two vectors.
- Second and third lines: each contains $m$ integers ($-100 \le a_i, b_i \le 100$), representing the elements of $A$ and $B$.

Output:
- A single integer representing the computed inner product.

```text
5
1 2 3 4 5
6 7 8 9 10
130

4
1 -2 3 -4
5 6 -7 8
-60
```

[ex8-1.cpp](ex8-1.cpp)

---

### Exercise 8-2: Tetris

Rules: Given a $10 \times 10$ Tetris playfield (`.` for empty cell, `#` for occupied cell), output the playfield after performing all possible line clears without using any STL containers. Empty lines are added at the top so the playfield remains $10 \times 10$.

Input:
- 10 lines, each containing 10 characters (`.` or `#`).

Output:
- 10 lines, each containing 10 characters representing the playfield after clearing all full lines.

```text
# Sample Input 1
..........
..........
..........
..........
..........
..........
....##....
...####...
..######..
##########

# Sample Output 1
..........
..........
..........
..........
..........
..........
..........
....##....
...####...
..######..
```

[ex8-2.cpp](ex8-2.cpp)

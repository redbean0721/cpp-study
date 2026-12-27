# Week 07
Oct 19, 2026 (Mon)

## Functions


### Task 7-1: CALL BY VALUE V.S. GLOBAL VARIABLE V.S. CALL BY REFERENCE

```text
// Call by Value
x = 5 and y = 6
x = 5 and y = 6

// Global Variable
x = 5 and y = 6
x = 6 and y = 5

// Call by Reference
x = 5 and y = 6
x = 6 and y = 5
```

[lab7-1-1.cpp](lab7-1-1.cpp) | [lab7-1-2.cpp](lab7-1-2.cpp) | [lab7-1-3.cpp](lab7-1-3.cpp)

---

### Exercise 7-1: Texas Poker

Rules: Write a C++ program that simulates the four betting rounds of Texas Poker (Pre-flop: 2 cards, Flop: 3 cards, Turn: 1 card, River: 1 card).
- Each card has a random suit (`spade`, `heart`, `diamond`, `club`) and a random number from 1 to 13.
- Random seed is fixed at 0 (`srand(0)`).
- The pot starts at 10: `raise` doubles the pot, `call` keeps the pot unchanged, and `fold` prints `you fold`, sets the pot to 0, and ends the hand immediately.

Input:
- Commands (`raise`, `call`, or `fold`) separated by spaces from `input1.txt` / `input2.txt`.

```text
call call call call
heart 5
spade 4
pot: 10
heart 9
heart 3
club 13
pot: 10
spade 11
pot: 10
spade 7
pot: 10
total pot: 10

raise fold
diamond 11
diamond 1
pot: 20
club 7
diamond 1
club 1
you fold
total pot: 0
```

[ex7-1.cpp](ex7-1.cpp)

---

### Exercise 7-2: Counting Poker Hands

Rules: Write a C++ program using recursion (Pascal's Identity) to count how many ways there are to choose $k$ cards out of $n$.

Formula:

$$
\binom{n}{k} = \binom{n - 1}{k - 1} + \binom{n - 1}{k}
$$

Input:
- `input3.txt` containing 5 lines of two integers $n$ and $k$ ($1 \le n \le 52$, $0 \le k \le 5$, $k \le n$).

```text
52 5
2598960

13 2
78

5 5
1
```

[ex7-2.cpp](ex7-2.cpp)

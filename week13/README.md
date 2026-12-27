# Week 13
Dec 7, 2026 (Mon)

## Dynamic Array & UDTs


### Task 13-1: DYNAMIC ARRAY

```text
Enter the size of array: 5
0 1 2 3 4 
```

[lab13-1.cpp](lab13-1.cpp)

---

### Task 13-2: ENUM

```text
The BatOrder is THIRDBAT
```

[lab13-2.cpp](lab13-2.cpp)

---

### Task 13-3: STRUCTURE

```text
Please Enter Current Time:
Current hour: 10
Current minute: 30
Current second: 15
Total seconds of today: 37815
Total seconds of new: 45015
```

[lab13-3.cpp](lab13-3.cpp)

---

### Exercise 13-1: Reverse and Sum

Rules: Dynamically allocate an array of $n$ integers using `new[]`, read $n$ values, print them in reverse order separated by single spaces on one line, print their sum on the next line, and free the array using `delete[]`.

Input:
- First line: an integer $n$ ($1 \le n \le 1000$).
- Second line: $n$ integers between -1000 and 1000.

```text
5
3 1 4 1 5
5 1 4 1 3
14
```

[ex13-1.cpp](ex13-1.cpp)

---

### Exercise 13-2: Expensive Books

Rules: Define `struct Book { char title[30]; int price; };`, dynamically allocate an array of $n$ `Book` using `new[]`, print the average price (with 1 digit after the decimal point), then print the title of every book whose price is strictly greater than the average in input order, and free the array using `delete[]`.

Input:
- First line: an integer $n$ ($1 \le n \le 50$).
- Next $n$ lines: book title (at most 29 characters, no spaces) and price (integer between 1 and 10000).

```text
4
Haruhikage 1500
IloveC++ 1600
ICLAB 275
Roger 2485
1465.0
Haruhikage
IloveC++
Roger
```

[ex13-2.cpp](ex13-2.cpp)

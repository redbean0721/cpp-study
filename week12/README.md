# Week 12
Nov 30, 2026 (Mon)

## Pointer


### Task 12-1: POINTER

```text
// lab12-1.cpp
The value of n is 10
The address of n is 0x...

// lab12-2.cpp
The address of n is 0x...
The value of p is 0x...
The address of p is 0x...
The variable pointed by p is 10

// lab12-3.cpp
n = 40
n = 60
n = 50
*p1 = 2
*(p1+1) = 3
*p1 = 5
```

[lab12-1.cpp](lab12-1.cpp) | [lab12-2.cpp](lab12-2.cpp) | [lab12-3.cpp](lab12-3.cpp)

---

### Task 12-2: NEW OPERATOR

```text
*p1 = 0
*p2 = 1024
```

[lab12-4.cpp](lab12-4.cpp)

---

### Exercise 12-1: Find Minimum and Maximum Using Pointers

Rules: Given an array of integers, implement `int* findMin(int* arr, int N)` and `int* findMax(int* arr, int N)` using pointer operations (no array indexing like `arr[i]` inside the functions, and no STL containers or searching algorithms). Determine the 0-based indices using pointer arithmetic. If duplicates exist, return the first occurrence.

Input:
- First line: an integer $N$ ($1 \le N \le 100$).
- Second line: $N$ integers.

```text
6
8 3 15 -2 7 10
Minimum: -2 at index 3
Maximum: 15 at index 2

7
5 9 2 6 9 4 2
Minimum: 2 at index 2
Maximum: 9 at index 1
```

[ex12-1.cpp](ex12-1.cpp)

---

### Exercise 12-2: Palindrome Arrays Using Pointers

Rules: Write a C++ program to determine whether a given integer array is a palindrome by implementing `bool isPalindrome(int* arr, int N)` using two pointers (`left` and `right`) moving toward the center without STL containers or algorithms.

Input:
- First line: an integer $N$ ($1 \le N \le 100$).
- Second line: $N$ integers.

```text
6
4 8 2 2 8 4
Palindrome

4
-3 0 0 -3
Palindrome

7
3 5 7 1 8 5 3
Not Palindrome
```

[ex12-2.cpp](ex12-2.cpp)

# Week 11
Nov 23, 2026 (Mon)

## Data Manipulation


### Task 11-1: OUTPUT FILE ON ONLINE-CPP

```text
// Input
10

// tmp.txt
This is an example for online-cpp.com
10
```

[lab11-1.cpp](lab11-1.cpp)

---

### Exercise 11-1: Score Table

Rules: Read five lines of student data from `scores.txt`. Each line contains a student's name followed by 1 to 10 integer scores (0 to 100) separated by spaces. Output each student's name, number of scores, and average (with 1 digit after the decimal point).

Input:
- `scores.txt` with 5 lines of student names and scores.

```text
// scores.txt
TA 85 91 77
SoBad 91
Du 77 80
DU 88 92 95 100
du 95 60

// Output
TA 3 84.3
SoBad 1 91.0
Du 2 78.5
DU 4 93.8
du 2 77.5
```

[ex11-1.cpp](ex11-1.cpp)

---

### Exercise 11-2: Number Base Report

Rules: Read nine non-negative integers (0 to 1000) and report three statistics in different number bases using `showbase`:
- `Sum` in decimal
- `Median` (middle value after sorting) in hexadecimal (`0x...`)
- `Range` (largest minus smallest) in octal (`0...`)

```text
1 2 3 4 5 6 7 8 9
Sum = 45
Median = 0x5
Range = 010
```

[ex11-2.cpp](ex11-2.cpp)

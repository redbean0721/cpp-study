# Week 10
Nov 16, 2026 (Mon)

## File I/O & Stringstream


### Task 10-1: FSTREAM AND ARGV

```text
When
```

[lab10-1.cpp](lab10-1.cpp)

---

### Task 10-2: FILE INPUT AND OUTPUT STREAM: SSTREAM

```text
// lab10-2.cpp
200

// lab10-3.cpp
Hello Tom

// lab10-4.cpp
lab10-4.cpp example

// lab10-5.cpp
32
240
2
145
Finished writing the numbers in:
32 240 2 145
```

[lab10-2.cpp](lab10-2.cpp) | [lab10-3.cpp](lab10-3.cpp) | [lab10-4.cpp](lab10-4.cpp) | [lab10-5.cpp](lab10-5.cpp)

---

### Exercise 10-1: Text File Analyzer

Rules: Read an entire text file (`.txt`) with an unknown number of lines and output the total number of lines, the number of non-empty lines, and the length of the longest line.

Input:
- Test files `ex10-1-1.txt` / `ex10-1-2.txt`.

```text
Total Lines: 6
Non-empty Lines: 4
Longest Line Length: 27
```

[ex10-1.cpp](ex10-1.cpp)

---

### Exercise 10-2: GPA Calculator

Rules: Read all course records (`Course Name, Grade, Credits`) from a CSV file, convert each letter grade into its corresponding grade point, and calculate the credit-weighted GPA (displayed with 2 digits after the decimal point).

Formula:

$$
\text{GPA} = \frac{\sum (\text{Grade Point} \times \text{Credits})}{\sum \text{Credits}}
$$

Input:
- CSV files `ex10-2-1.csv` / `ex10-2-2.csv` (skip the first header line).

```text
Total Credits: 30
GPA: 3.60
```

[ex10-2.cpp](ex10-2.cpp)

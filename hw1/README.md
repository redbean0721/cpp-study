# Homework 01
Nov 9, 2026 (Mon)

## Uniform-Invoice Lottery


### Homework 1: Uniform-Invoice Lottery

Rules: Check an arbitrary number of uniform invoices against the 115 (2026) July-August Uniform Invoice Lottery winning numbers, determine the highest prize for each invoice, and calculate the total prize amount.

| Prize | Winning Number / Matching Rule | Prize Amount |
| --- | --- | --- |
| Special Prize | `89996565` (all 8 digits match) | NT$10,000,000 |
| Grand Prize | `91098182` (all 8 digits match) | NT$2,000,000 |
| First Prize | `54348835`, `44991397`, `06595111` (all 8 digits match any one) | NT$200,000 |
| Second Prize | Last 7 digits match any First Prize number | NT$40,000 |
| Third Prize | Last 6 digits match any First Prize number | NT$10,000 |
| Fourth Prize | Last 5 digits match any First Prize number | NT$4,000 |
| Fifth Prize | Last 4 digits match any First Prize number | NT$1,000 |
| Sixth Prize | Last 3 digits match any First Prize number | NT$200 |

Input:
- Multiple lines in the format `AA-NNNNNNNN`, ending with `END`.

Output:
- For each invoice: `<invoice>: <result>`
- Final line: `Total Prize: <amount>` (integer without commas)

```text
AB-89996565
CD-91098182
EF-54348835
GH-14348835
IJ-99348835
KL-00048835
MN-00008835
OP-00000835
QR-12345678
END

AB-89996565: Special Prize
CD-91098182: Grand Prize
EF-54348835: First Prize
GH-14348835: Second Prize
IJ-99348835: Third Prize
KL-00048835: Fourth Prize
MN-00008835: Fifth Prize
OP-00000835: Sixth Prize
QR-12345678: No Prize
Total Prize: 12255200
```

[hw1.cpp](hw1.cpp)

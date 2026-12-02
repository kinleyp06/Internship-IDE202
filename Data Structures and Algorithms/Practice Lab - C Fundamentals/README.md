# Practice Lab: C Fundamentals

My solutions to Practice Lab 1 (C Fundamentals) from my Coursera course.

| Question | Topic | File |
|---|---|---|
| 1 | Dynamic array of floats: double the value if its integer part is even, halve it if odd | `Question1/Question1.c` |
| 2 | Even → double, odd → triple, done with pass-by-value and pass-by-reference | `Question2/Question2.c` |
| 3 | Read `students.csv` into a dynamic array of structs and write students with CGPA ≥ 7.50 to `selected.csv` | `Question3/Question3.c` |

## How to run

```bash
cd Question1   # or Question2 / Question3
gcc Question1.c
./a.out
```

## Sample results

- **Q1:** `{23.21, 44.12, 1.00}` → `{11.605, 88.240, 0.500}`
- **Q2:** `30` → `60` (pass-by-value), `31` → `93` (pass-by-reference)
- **Q3:** with the sample `students.csv`, 3 of 5 students are written to `selected.csv`

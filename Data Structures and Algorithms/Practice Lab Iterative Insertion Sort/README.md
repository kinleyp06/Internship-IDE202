# Practice Lab: Iterative Insertion Sort and Its Running Time

Practice Lab 1 from Week 3: rewrite the recursive insertion sort with a loop, then compare the running times of the two versions on inputs of 50 and 5000 elements.

## Files (`Question1/`)

| File | Purpose |
|---|---|
| `insertion_sort.h` | The prototype `void insertionSort(int arr[], int n);`, unchanged |
| `insertion_sort_recursive.c` | Recursive version: sorts the first `n-1` elements, then calls `insertInOrder()` on the last one |
| `insertion_sort_iterative.c` | **New, iterative version:** reuses `insertInOrder()` inside a `for` loop instead of recursing |
| `driver.c` | Reads `data_50.txt` and `data_5000.txt`, times `insertionSort()` and checks the result is sorted |
| `data_50.txt`, `data_5000.txt` | Random integers to sort |

## How to run

```bash
cd Question1
gcc -o insertion_sort_recursive insertion_sort_recursive.c driver.c
./insertion_sort_recursive
gcc -o insertion_sort_iterative insertion_sort_iterative.c driver.c
./insertion_sort_iterative
```

## Results (5 runs each, in milliseconds)

| Input | Recursive | Iterative |
|---|---|---|
| 50 elements | 0.0017 – 0.0031 | 0.0017 – 0.0029 |
| 5000 elements | 7.79 – 13.46 | 7.47 – 8.39 |

## Observations

- **Both versions give the same sorted output and have the same time complexity, O(n²).** They do the same comparisons and shifts. Only the way they move from one element to the next is different.
- **The iterative version was the same speed or slightly faster in every 5000-element run.** The recursive version makes `n` nested function calls. Each call pushes a stack frame and has to return, which adds overhead. The loop avoids that work.
- **Going from 50 to 5000 elements (100× more data) made the sort roughly 3000–5000× slower.** That fits quadratic growth: with n² the slowdown would be 10,000×, and at small sizes fixed costs take up a bigger share of the time.
- **At 50 elements both versions take only microseconds, so the difference is mostly noise.**
- **The recursive version can also run out of stack space.** Its recursion is `n` calls deep, so a very large input could crash it with a stack overflow. The iterative version uses constant extra memory, O(1).

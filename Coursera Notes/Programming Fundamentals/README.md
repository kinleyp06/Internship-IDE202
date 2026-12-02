# Programming Fundamentals (Duke – Coursera)

my notes. language = C

---

## Module 1 – Intro / 7 Steps

**the 7 steps** ⭐
1. work an example yourself (small one, by hand)
2. write down exactly what you did
3. generalize → find pattern (repeats? conditions?) → algorithm
4. test the algorithm by hand on a different example
5. translate to code
6. run test cases
7. debug (scientific method → guess, test, fix)

- steps 1–4 = most important, all BEFORE coding
- if I can't do it by hand I can't code it
- examples in videos: number sequence, pattern of squares, drawing rectangle, closest point

---

## Module 2 – Reading Code

reading code = run it by hand, track every variable step by step

```c
int x;               // declare
x = 4;               // assign
int y = x * 2 + 1;   // y = 9
```

**functions**
```c
int square(int n) {
  return n * n;
}
int main(void) {
  int a = square(3);   // new frame for the call, gone after return
  printf("%d\n", a);   // 9
  return 0;
}
```
- each call gets its own frame (params + local vars)

**if / switch**
```c
if (x > 0) { } else if (x == 0) { } else { }

switch (day) {
  case 1: printf("Mon"); break;   // no break → falls through!
  default: printf("?");
}
```

**loops**
```c
while (i < 10) { i++; }
for (int i = 0; i < 10; i++) { }   // same thing as while
```
- nested loop → inner runs fully every time outer runs once
- continue → skip to next round, break → exit loop

---

## Module 3 – Types

- char → 1 byte, a character (really a number, ASCII) → `%c`
- int → 4 bytes, whole number → `%d`
- unsigned int → no negatives → `%u`
- float → 4 bytes, decimal → `%f`
- double → 8 bytes, more precise → `%f` / `%lf`

- everything is a number → type tells computer how to read the bits
- `5 / 2` = 2 (int division!!), `5.0 / 2` = 2.5, `(double) 5 / 2` = 2.5
- careful:
  - overflow → too big number wraps around
  - floats are not exact → 0.1 + 0.2 != 0.3

**custom types**
```c
struct rect_tag {
  int left, bottom, right, top;
};
typedef struct rect_tag rect_t;   // shorter name

enum colour { RED, GREEN, BLUE }; // 0, 1, 2
```
- plan first → less debugging later

---

## Module 4 – Project: Sorting

- make my own sorting algorithm using the 7 steps
- has to be specific → someone else should be able to follow it exactly
- ideas:
  - selection sort → find smallest, put at front, repeat
  - insertion sort → put each number in right spot of sorted part
  - bubble sort → swap neighbours if wrong order, repeat
- test cases: empty list, 1 element, already sorted, reverse sorted, duplicates

# Practice Lab: Linked List

Practice Lab 1 (Linked Lists Operations) from Week 2: two new operations added to a singly linked list.

| Function | What it does |
|---|---|
| `insertAfter(list, node, after)` | Finds the node holding `after` and links the new node right after it. For example, `1 -> 3` becomes `1 -> 2 -> 3`. |
| `delete(list, value)` | Finds the node holding `value`, re-links its neighbours and frees the node. It also handles deleting the head and a value that isn't in the list. |

## Files

- `Question1/p1.h`: the node and list structs and the function declarations
- `Question1/p1.c`: the function definitions, including `insertAfter()` and `delete()`
- `Question1/ll_driver.c`: `main()`, which tests the new functions

## How to run

```bash
cd Question1
gcc ll_driver.c p1.c
./a.out
```

## Output

```
Initial list:            [HEAD] -> 1 -> 3 -> [NULL]
After insertAfter(2, 1): [HEAD] -> 1 -> 2 -> 3 -> [NULL]
After insertAfter(4, 3): [HEAD] -> 1 -> 2 -> 3 -> 4 -> [NULL]
After delete(2):         [HEAD] -> 1 -> 3 -> 4 -> [NULL]
After delete(1):         [HEAD] -> 3 -> 4 -> [NULL]
Value 99 not found; nothing deleted.
After delete(99):        [HEAD] -> 3 -> 4 -> [NULL]
```

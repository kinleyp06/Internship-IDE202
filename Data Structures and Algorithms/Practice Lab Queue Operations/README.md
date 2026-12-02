# Practice Lab: Queue Operations

Practice Lab 3 (Queue Operations): a FIFO (first-in, first-out) queue built two ways, then used for a fast-food ordering system.

| Question | What it does | Files |
|---|---|---|
| 1 | Queue built on a **circular array**. `enqueue()` adds at the rear, `dequeue()` removes from the front, and the indexes wrap around so freed slots are reused. | `queue_array.h`, `queue_array.c`, `queue_driver.c` |
| 2 | Queue built on the **linked list** from Practice Lab: Linked List. The list now has a `tail` pointer, so `enqueue()` adds at the tail in O(1) time and `dequeue()` removes the head. | `p1.h`, `p1.c`, `queue_list.h`, `queue_list.c`, `queue_driver.c` |
| 3 | Fast-food self-service counter. `struct order` holds a table number and an item code, `giveOrder()` adds an order to the queue and `serveOrder()` takes the next one off. `main.c` reads `give <table> <item>` and `serve` requests from `orders.txt`. | `fast_food.h`, `fast_food.c`, `main.c`, `orders.txt` |

## How to run

```bash
cd Question1 && gcc queue_driver.c queue_array.c && ./a.out
```

```bash
cd Question2 && gcc queue_driver.c queue_list.c p1.c && ./a.out
```

```bash
cd Question3 && gcc main.c fast_food.c && ./a.out orders.txt
```

## Question 3 sample output

```
Order received: table 3, item 101 (pending: 1)
Order received: table 7, item 205 (pending: 2)
Serving:        table 3, item 101 (pending: 1)
Order received: table 1, item 150 (pending: 2)
Order received: table 4, item 101 (pending: 3)
Serving:        table 7, item 205 (pending: 2)
Serving:        table 1, item 150 (pending: 1)
Order received: table 2, item 300 (pending: 2)
Serving:        table 4, item 101 (pending: 1)
Serving:        table 2, item 300 (pending: 0)
Nothing to serve: no pending orders.
Order received: table 5, item 220 (pending: 1)
Orders still pending at close: 1
```

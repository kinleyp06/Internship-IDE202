# DSA Notes (BITS Pilani – Coursera)

my notes from the videos. labs are in [`Data Structures and Algorithms/`](../../Data%20Structures%20and%20Algorithms/)

---

## Module 1 – Algorithmic Efficiency & Asymptotic Analysis

**how to measure if an algo is good?**
- experimental → just run it and time it
  - problem: depends on machine, compiler, input... not fair to compare
- design time → count **primitive operations** (assign, compare, +, -, array access, fn call, return)
  - write it as a function of n (input size)

**Big-Oh stuff**
- O(g(n)) → upper bound. f(n) ≤ c·g(n) after some n₀
- Ω(g(n)) → lower bound
- Θ(g(n)) → both (tight)
- ignore constants + smaller terms → `3n² + 5n + 2` = **O(n²)**
- order to remember: `1 < log n < n < n log n < n² < n³ < 2ⁿ`

prefix sum example:
- naive way recomputes every sum → O(n²)
- reuse prev sum → O(n)
- **better algo > faster computer** ⭐

**C revision**
- pass by value → fn gets a copy, original doesn't change
- pass by reference → send address `&x`, use `*p` inside
- `malloc(n * sizeof(int))` → get memory, `free(ptr)` → give it back
  - forget free = **memory leak**!!
- struct → `struct Student { char name[50]; float cgpa; };`
- files: `fopen` → `fscanf`/`fgets` → `fprintf` → `fclose` (don't forget to close)

---

## Module 2 – Data Structuring & ADTs

**array vs linked list**
- array = continuous memory, index access O(1), but insert at front O(n) (shift everything)
- LL = nodes connected w/ pointers, access O(n), but insert at front O(1)
- LL size can grow/shrink easily

```c
struct Node { int data; struct Node *next; };
```

- LL ops: insert (start / end / after a value), delete, search, traverse
- circular LL → last node points back to head
- doubly LL → prev + next
- **cycle detection** → slow ptr (1 step) + fast ptr (2 steps). if they meet → cycle (Floyd)

**ADT** = only says WHAT ops exist, not HOW → can do with array or LL

**Stack → LIFO**
- push, pop, top/peek, isEmpty, size → all O(1)
- used for: undo, fn call stack, matching brackets (did this in lab!), spans
- array stack = fixed size. LL stack = push/pop at head

**Queue → FIFO**
- enqueue (rear), dequeue (front) → O(1)
- array → use **circular** array: `rear = (rear + 1) % capacity`
- LL → keep head (front) + tail (rear)
- used for: scheduling, buffers, BFS, orders (fast food q in lab)

---

## Module 3 – Sorting & Searching

**recursion**
- need base case + recursive case that gets closer to base case
- divide & conquer → split → solve each → combine
- arrayMax(A, n) = max(arrayMax(A, n-1), A[n-1]) → O(n)

**insertion sort**
- keep a sorted part, insert next element in the right spot
- worst/avg O(n²), best O(n) (already sorted)
- in-place, stable
- good for small / almost sorted lists
- recursive version uses O(n) stack, iterative O(1) → did timing in lab, iterative bit faster

**merge sort**
- split in half → sort both → merge
- T(n) = 2T(n/2) + O(n) → **O(n log n)** always
- needs O(n) extra space for merge
- stable

insertion vs merge → insertion for small, merge for big

**searching**
- linear → check one by one, O(n), works unsorted
- binary → array MUST be sorted, check middle, throw away half → O(log n)
- recursion vs iteration → recursion cleaner, iteration no call overhead / no stack overflow

---

## Module 4 – More Sorting

**quick sort**
- pick pivot → partition (small left, big right) → recurse
- avg O(n log n), worst O(n²) (bad pivot e.g. sorted input + first element pivot)
- fix → random pivot or median of 3
- in-place, NOT stable
- usually fastest in practice. for small sublists switch to insertion sort

**important:** comparison sorts can't beat **Ω(n log n)** (decision tree proof)

**non-comparison sorts**
- bucket sort → keys in range [0, N), put in buckets → O(n + N)
- radix sort → sort digit by digit (least significant first) using a stable sort → O(d(n + N))
- stable = equal keys stay in same order (radix needs this)

cheat sheet:
| algo | best | avg | worst | space | stable? |
|---|---|---|---|---|---|
| insertion | n | n² | n² | 1 | yes |
| merge | n log n | n log n | n log n | n | yes |
| quick | n log n | n log n | n² | log n | no |
| heap | n log n | n log n | n log n | 1 | no |
| bucket/radix | n+N | n+N | n+N | n+N | yes |

---

## Module 5 – Dictionaries, Hash Tables, Binary Trees

**dictionary** → (key, value) pairs. find, insert, remove

**hash table**
- hash fn = hash code (key → int) + compression (int → index), e.g. `k mod N` (N prime)
- collision = 2 keys same slot. fixes:
  - chaining → each slot has a linked list
  - linear probing → try `(h(k) + i) mod N`
  - double hashing → `(h(k) + i·h2(k)) mod N`
- load factor α = n/N → keep it < ~0.75
- avg O(1), worst O(n)

**trees**
- words: root, parent, child, leaf, internal node, depth, height, subtree
- binary tree → max 2 children
  - full → 0 or 2 children
  - complete → all levels full except last (filled from left)
  - perfect → all levels full
  - max nodes at height h = 2^(h+1) − 1
- traversals:
  - preorder → Root L R
  - inorder → L Root R
  - postorder → L R Root
  - level order → BFS w/ queue
- inorder + preorder (or postorder) → can rebuild the tree

---

## Module 6 – BST & AVL

**BST**
- left < node < right
- search/insert/delete → O(h)
- min = go left all the way, max = go right all the way
- successor = min of right subtree (or first ancestor you came from the left)
- delete:
  - leaf → just remove
  - 1 child → connect child to parent
  - 2 children → replace w/ inorder successor, then delete that
- BST sort → insert all + inorder
- problem!! sorted input → becomes a line → O(n)

**AVL** (self balancing BST)
- balance factor = h(left) − h(right) → must be −1, 0 or 1
- if not → rotate
  - LL → right rotation
  - RR → left rotation
  - LR → left then right
  - RL → right then left
- height stays O(log n) → everything O(log n) guaranteed ✅

---

## Module 7 – Priority Queues & Tries

**priority queue** → insert, removeMin

**heap**
- complete binary tree + parent ≤ children (min heap)
- store in array: children `2i+1`, `2i+2`, parent `(i-1)/2`
- insert → add at end → bubble up (up-heap) → O(log n)
- removeMin → put last at root → down-heap → O(log n)
- build heap bottom up → O(n) (not n log n!)
- heap sort → build + removeMin n times → O(n log n), in place, not stable

**tries**
- standard trie → tree of chars, each path = a word, search O(word length)
- compressed trie → merge single child chains
- suffix tree → compressed trie of all suffixes → fast pattern matching
- used in: autocomplete, spell check, DNA search

**huffman coding**
- frequent chars → shorter code
- prefix code → no code is the start of another
- steps: put all chars in min PQ by freq → take 2 smallest → merge → put back → repeat
- left = 0, right = 1

---

## Module 8 – Graphs & BFS

- G = (V, E). directed/undirected, weighted/unweighted
- words: adjacent, degree (in/out), path, cycle, connected, components, spanning tree
- sum of degrees = 2|E|

**representations**
- edge list → simple, but slow to check edges
- adjacency list → O(V + E) space, best for **sparse**
- adjacency matrix → O(V²) space, O(1) edge check, best for **dense**

**BFS**
- level by level, use **queue**, mark visited
- O(V + E) w/ adj list
- gives shortest path (fewest edges) from start
- uses: connected components, bipartite check (2 colour by level, same colour edge → not bipartite)

---

## Module 9 – DFS & MST

**DFS**
- go deep first then backtrack. recursion or stack
- O(V + E)
- edge types: tree, back, forward, cross
- back edge in directed graph = **cycle**
- topological sort (DAG) → order by decreasing finish time
- strongly connected components → DFS, reverse graph, DFS again (Kosaraju)
- biconnectivity → articulation points (remove → graph splits)

**MST**
- connects all vertices w/ min total weight, V − 1 edges
- cut property → lightest edge across a cut is in the MST
- **Kruskal** → sort edges → add if no cycle
  - check cycle w/ **union-find** (union by rank + path compression → almost O(1))
  - O(E log E)

---

## Module 10 – Prim & Shortest Paths

**Prim** → start at one vertex, keep adding cheapest edge going out of the tree. O(E log V) w/ heap

**Dijkstra**
- take closest unvisited vertex from min PQ
- relax edges: `if d[u] + w < d[v] → d[v] = d[u] + w`
- O((V + E) log V)
- ⚠️ doesn't work w/ negative weights

**Bellman-Ford**
- relax ALL edges V − 1 times → O(VE)
- works w/ negative weights
- if something still relaxes after that → negative cycle

summary:
- unweighted shortest path → BFS
- no negative weights → Dijkstra
- negative weights → Bellman-Ford
- MST → Kruskal or Prim

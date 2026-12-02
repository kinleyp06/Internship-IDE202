# Practice Lab: Stack Operations

Practice Lab 2 (Stack Operations) from Week 2: check whether a string of `(` and `)` is valid and balanced, using a stack of characters.

## How it works

`validParentheses()` reads the string from left to right:

1. On `(`, it **pushes** the brace onto the stack.
2. On `)`, it **pops** the matching `(`. If the stack is already empty, there is nothing to match and the function returns `0`.
3. At the end, the string is valid only if the stack is **empty**, meaning every `(` was closed. The function returns `1` if valid and `0` if not.

## How to run

```bash
cd Question1
gcc Question1.c
./a.out
```

## Output

```
"()" -> Valid (1)
"()(())" -> Valid (1)
"((()()(())))()" -> Valid (1)
"" -> Valid (1)
"(" -> Invalid (0)
"((())))" -> Invalid (0)
"(((()()(()))()" -> Invalid (0)
```

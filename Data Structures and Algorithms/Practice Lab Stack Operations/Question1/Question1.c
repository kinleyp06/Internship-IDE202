#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* A stack of characters, built on a dynamic array */
struct Stack {
    int top;
    int capacity;
    char *array;
};

struct Stack *createStack(int capacity)
{
    struct Stack *stack = malloc(sizeof(struct Stack));
    if (stack == NULL) {
        printf("Memory allocation failed.\n");
        exit(1);
    }
    stack->capacity = capacity > 0 ? capacity : 1;
    stack->top = -1;
    stack->array = malloc(stack->capacity * sizeof(char));
    if (stack->array == NULL) {
        printf("Memory allocation failed.\n");
        exit(1);
    }
    return stack;
}

int isFull(struct Stack *stack)
{
    return stack->top == stack->capacity - 1;
}

int isEmpty(struct Stack *stack)
{
    return stack->top == -1;
}

void push(struct Stack *stack, char item)
{
    if (isFull(stack))
        return;
    stack->array[++stack->top] = item;
}

char pop(struct Stack *stack)
{
    if (isEmpty(stack))
        return '\0';
    return stack->array[stack->top--];
}

char peek(struct Stack *stack)
{
    if (isEmpty(stack))
        return '\0';
    return stack->array[stack->top];
}

void freeStack(struct Stack *stack)
{
    free(stack->array);
    free(stack);
}

/* Returns 1 if every '(' is closed by a matching ')' in the right order, else 0 */
int validParentheses(char *s)
{
    int len = strlen(s);
    struct Stack *stack = createStack(len);

    for (int i = 0; i < len; i++) {
        if (s[i] == '(') {
            push(stack, s[i]);           /* remember the open brace */
        } else if (s[i] == ')') {
            if (isEmpty(stack)) {        /* close brace with nothing to match */
                freeStack(stack);
                return 0;
            }
            pop(stack);                  /* matched an open-close pair */
        }
    }

    /* Valid only if every open brace was matched */
    int valid = isEmpty(stack);
    freeStack(stack);
    return valid;
}

int main(void)
{
    char *tests[] = {
        "()",
        "()(())",
        "((()()(())))()",
        "",
        "(",
        "((())))",
        "(((()()(()))()",
    };
    int n = sizeof(tests) / sizeof(tests[0]);

    for (int i = 0; i < n; i++) {
        printf("\"%s\" -> %s\n", tests[i],
               validParentheses(tests[i]) ? "Valid (1)" : "Invalid (0)");
    }
    return 0;
}

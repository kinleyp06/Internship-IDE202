#include <stdio.h>
#include <stdlib.h>
#include "p1.h"

struct LinkedList *createList(void)
{
    struct LinkedList *list = malloc(sizeof(struct LinkedList));
    if (list == NULL) {
        printf("Memory allocation failed.\n");
        exit(1);
    }
    list->head = NULL;
    list->tail = NULL;
    return list;
}

struct Node *createNode(int data)
{
    struct Node *node = malloc(sizeof(struct Node));
    if (node == NULL) {
        printf("Memory allocation failed.\n");
        exit(1);
    }
    node->data = data;
    node->next = NULL;
    return node;
}

void insertAtBeginning(struct LinkedList *list, struct Node *node)
{
    node->next = list->head;
    list->head = node;
    if (list->tail == NULL)
        list->tail = node;
}

/* O(1) thanks to the tail pointer */
void insertAtEnd(struct LinkedList *list, struct Node *node)
{
    node->next = NULL;
    if (list->tail == NULL) {
        list->head = node;
        list->tail = node;
    } else {
        list->tail->next = node;
        list->tail = node;
    }
}

/* Unlink and return the first node (NULL if the list is empty) */
struct Node *removeFromBeginning(struct LinkedList *list)
{
    struct Node *node = list->head;
    if (node == NULL)
        return NULL;
    list->head = node->next;
    if (list->head == NULL)
        list->tail = NULL;
    node->next = NULL;
    return node;
}

void printList(struct LinkedList *list)
{
    printf("[HEAD] -> ");
    for (struct Node *curr = list->head; curr != NULL; curr = curr->next)
        printf("%d -> ", curr->data);
    printf("[NULL]\n");
}

void freeList(struct LinkedList *list)
{
    struct Node *curr = list->head;
    while (curr != NULL) {
        struct Node *next = curr->next;
        free(curr);
        curr = next;
    }
    free(list);
}

void insertAfter(struct LinkedList *list, struct Node *node, int after)
{
    struct Node *curr = list->head;
    while (curr != NULL && curr->data != after)
        curr = curr->next;

    if (curr == NULL) {
        printf("Value %d not found; node not inserted.\n", after);
        free(node);
        return;
    }

    node->next = curr->next;
    curr->next = node;
    if (curr == list->tail)
        list->tail = node;
}

void delete(struct LinkedList *list, int value)
{
    struct Node *curr = list->head;
    struct Node *prev = NULL;

    while (curr != NULL && curr->data != value) {
        prev = curr;
        curr = curr->next;
    }

    if (curr == NULL) {
        printf("Value %d not found; nothing deleted.\n", value);
        return;
    }

    if (prev == NULL)
        list->head = curr->next;
    else
        prev->next = curr->next;

    if (curr == list->tail)
        list->tail = prev;

    free(curr);
}

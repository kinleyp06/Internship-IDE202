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
}

void insertAtEnd(struct LinkedList *list, struct Node *node)
{
    node->next = NULL;
    if (list->head == NULL) {
        list->head = node;
        return;
    }
    struct Node *curr = list->head;
    while (curr->next != NULL)
        curr = curr->next;
    curr->next = node;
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

/* Insert `node` immediately after the first node whose data equals `after` */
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

    node->next = curr->next;   /* new node points to the old successor */
    curr->next = node;         /* found node now points to the new node */
}

/* Delete the first node whose data equals `value`, keeping the list linked */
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
        list->head = curr->next;   /* deleting the head node */
    else
        prev->next = curr->next;   /* bypass the deleted node */

    free(curr);
}

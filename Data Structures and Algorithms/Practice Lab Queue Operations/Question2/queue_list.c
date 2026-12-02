#include <stdio.h>
#include <stdlib.h>
#include <limits.h>
#include "queue_list.h"

struct Queue *createQueue(void)
{
    struct Queue *queue = malloc(sizeof(struct Queue));
    if (queue == NULL) {
        printf("Memory allocation failed.\n");
        exit(1);
    }
    queue->list = createList();
    queue->size = 0;
    return queue;
}

int isEmpty(struct Queue *queue)
{
    return queue->size == 0;
}

/* Add at the rear (the tail of the list) */
void enqueue(struct Queue *queue, int item)
{
    insertAtEnd(queue->list, createNode(item));
    queue->size++;
}

/* Remove from the front (the head of the list) */
int dequeue(struct Queue *queue)
{
    if (isEmpty(queue)) {
        printf("Queue is empty; cannot dequeue.\n");
        return INT_MIN;
    }
    struct Node *node = removeFromBeginning(queue->list);
    int item = node->data;
    free(node);
    queue->size--;
    return item;
}

int front(struct Queue *queue)
{
    return isEmpty(queue) ? INT_MIN : queue->list->head->data;
}

int rear(struct Queue *queue)
{
    return isEmpty(queue) ? INT_MIN : queue->list->tail->data;
}

void freeQueue(struct Queue *queue)
{
    freeList(queue->list);
    free(queue);
}

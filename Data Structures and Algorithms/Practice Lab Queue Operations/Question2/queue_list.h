#ifndef QUEUE_LIST_H
#define QUEUE_LIST_H

#include "p1.h"

/* Linked list queue: front = head of the list, rear = tail of the list */
struct Queue {
    struct LinkedList *list;
    int size;
};

struct Queue *createQueue(void);
int isEmpty(struct Queue *queue);
void enqueue(struct Queue *queue, int item);
int dequeue(struct Queue *queue);
int front(struct Queue *queue);
int rear(struct Queue *queue);
void freeQueue(struct Queue *queue);

#endif

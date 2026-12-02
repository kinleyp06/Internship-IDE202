#ifndef QUEUE_ARRAY_H
#define QUEUE_ARRAY_H

/* Circular array queue */
struct Queue {
    int front;      /* index of the first element */
    int rear;       /* index of the last element */
    int size;       /* number of elements currently stored */
    int capacity;   /* maximum number of elements */
    int *array;
};

struct Queue *createQueue(int capacity);
int isFull(struct Queue *queue);
int isEmpty(struct Queue *queue);
void enqueue(struct Queue *queue, int item);
int dequeue(struct Queue *queue);
int front(struct Queue *queue);
int rear(struct Queue *queue);
void freeQueue(struct Queue *queue);

#endif

#include <stdio.h>
#include <stdlib.h>
#include <limits.h>
#include "queue_array.h"

struct Queue *createQueue(int capacity)
{
    struct Queue *queue = malloc(sizeof(struct Queue));
    if (queue == NULL) {
        printf("Memory allocation failed.\n");
        exit(1);
    }
    queue->capacity = capacity;
    queue->front = 0;
    queue->size = 0;
    queue->rear = capacity - 1;   /* so the first enqueue lands at index 0 */
    queue->array = malloc(capacity * sizeof(int));
    if (queue->array == NULL) {
        printf("Memory allocation failed.\n");
        exit(1);
    }
    return queue;
}

int isFull(struct Queue *queue)
{
    return queue->size == queue->capacity;
}

int isEmpty(struct Queue *queue)
{
    return queue->size == 0;
}

/* Add an item at the rear; the index wraps around to reuse freed slots */
void enqueue(struct Queue *queue, int item)
{
    if (isFull(queue)) {
        printf("Queue is full; cannot enqueue %d.\n", item);
        return;
    }
    queue->rear = (queue->rear + 1) % queue->capacity;
    queue->array[queue->rear] = item;
    queue->size++;
}

/* Remove and return the item at the front */
int dequeue(struct Queue *queue)
{
    if (isEmpty(queue)) {
        printf("Queue is empty; cannot dequeue.\n");
        return INT_MIN;
    }
    int item = queue->array[queue->front];
    queue->front = (queue->front + 1) % queue->capacity;
    queue->size--;
    return item;
}

int front(struct Queue *queue)
{
    return isEmpty(queue) ? INT_MIN : queue->array[queue->front];
}

int rear(struct Queue *queue)
{
    return isEmpty(queue) ? INT_MIN : queue->array[queue->rear];
}

void freeQueue(struct Queue *queue)
{
    free(queue->array);
    free(queue);
}

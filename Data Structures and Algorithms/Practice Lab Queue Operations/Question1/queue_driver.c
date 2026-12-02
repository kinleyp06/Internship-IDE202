#include <stdio.h>
#include "queue_array.h"

void printQueue(struct Queue *queue)
{
    printf("[FRONT] ");
    for (int i = 0; i < queue->size; i++)
        printf("%d ", queue->array[(queue->front + i) % queue->capacity]);
    printf("[REAR]\n");
}

int main(void)
{
    struct Queue *queue = createQueue(5);

    enqueue(queue, 10);
    enqueue(queue, 20);
    enqueue(queue, 30);
    printf("After enqueue 10, 20, 30:   ");
    printQueue(queue);

    printf("Dequeued: %d\n", dequeue(queue));
    printf("Dequeued: %d\n", dequeue(queue));
    printf("After two dequeues:         ");
    printQueue(queue);

    /* These wrap around to the start of the array */
    enqueue(queue, 40);
    enqueue(queue, 50);
    enqueue(queue, 60);
    enqueue(queue, 70);
    printf("After enqueue 40..70:       ");
    printQueue(queue);

    enqueue(queue, 80);   /* queue is full */

    printf("Front: %d, Rear: %d\n", front(queue), rear(queue));

    while (!isEmpty(queue))
        printf("Dequeued: %d\n", dequeue(queue));
    dequeue(queue);       /* queue is empty */

    freeQueue(queue);
    return 0;
}

#include <stdio.h>
#include "queue_list.h"

void printQueue(struct Queue *queue)
{
    printf("[FRONT] ");
    for (struct Node *curr = queue->list->head; curr != NULL; curr = curr->next)
        printf("%d ", curr->data);
    printf("[REAR]\n");
}

int main(void)
{
    struct Queue *queue = createQueue();

    enqueue(queue, 10);
    enqueue(queue, 20);
    enqueue(queue, 30);
    printf("After enqueue 10, 20, 30:   ");
    printQueue(queue);

    printf("Dequeued: %d\n", dequeue(queue));
    printf("Dequeued: %d\n", dequeue(queue));
    printf("After two dequeues:         ");
    printQueue(queue);

    enqueue(queue, 40);
    enqueue(queue, 50);
    enqueue(queue, 60);
    printf("After enqueue 40, 50, 60:   ");
    printQueue(queue);

    printf("Front: %d, Rear: %d\n", front(queue), rear(queue));

    while (!isEmpty(queue))
        printf("Dequeued: %d\n", dequeue(queue));
    dequeue(queue);       /* queue is empty */

    /* The queue still works after being emptied */
    enqueue(queue, 99);
    printf("After enqueue 99:           ");
    printQueue(queue);

    freeQueue(queue);
    return 0;
}

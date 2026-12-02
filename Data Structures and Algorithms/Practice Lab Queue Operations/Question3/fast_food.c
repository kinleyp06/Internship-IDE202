#include <stdio.h>
#include <stdlib.h>
#include "fast_food.h"

struct OrderQueue *createOrderQueue(void)
{
    struct OrderQueue *queue = malloc(sizeof(struct OrderQueue));
    if (queue == NULL) {
        printf("Memory allocation failed.\n");
        exit(1);
    }
    queue->front = NULL;
    queue->rear = NULL;
    queue->size = 0;
    return queue;
}

int noPendingOrders(struct OrderQueue *queue)
{
    return queue->size == 0;
}

void giveOrder(struct OrderQueue *queue, int tableNumber, int itemCode)
{
    struct OrderNode *node = malloc(sizeof(struct OrderNode));
    if (node == NULL) {
        printf("Memory allocation failed.\n");
        exit(1);
    }
    node->data.tableNumber = tableNumber;
    node->data.itemCode = itemCode;
    node->next = NULL;

    if (queue->rear == NULL) {
        queue->front = node;
        queue->rear = node;
    } else {
        queue->rear->next = node;
        queue->rear = node;
    }
    queue->size++;
}

int serveOrder(struct OrderQueue *queue, struct order *served)
{
    if (noPendingOrders(queue))
        return 0;

    struct OrderNode *node = queue->front;
    *served = node->data;
    queue->front = node->next;
    if (queue->front == NULL)
        queue->rear = NULL;
    free(node);
    queue->size--;
    return 1;
}

void freeOrderQueue(struct OrderQueue *queue)
{
    struct order discarded;
    while (serveOrder(queue, &discarded))
        ;
    free(queue);
}

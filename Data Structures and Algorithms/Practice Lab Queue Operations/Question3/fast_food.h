#ifndef FAST_FOOD_H
#define FAST_FOOD_H

/* One customer order */
struct order {
    int tableNumber;
    int itemCode;
};

/* Linked list node holding one order */
struct OrderNode {
    struct order data;
    struct OrderNode *next;
};

/* FIFO queue of orders: served from the front, new orders join at the rear */
struct OrderQueue {
    struct OrderNode *front;
    struct OrderNode *rear;
    int size;
};

struct OrderQueue *createOrderQueue(void);
int noPendingOrders(struct OrderQueue *queue);

/* Enqueue: a customer places an order */
void giveOrder(struct OrderQueue *queue, int tableNumber, int itemCode);

/* Dequeue: the restaurant serves the oldest order.
   Returns 1 and fills *served if there was an order, 0 if the queue was empty. */
int serveOrder(struct OrderQueue *queue, struct order *served);

void freeOrderQueue(struct OrderQueue *queue);

#endif

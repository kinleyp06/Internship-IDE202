#ifndef P1_H
#define P1_H

/* A single node of the linked list */
struct Node {
    int data;
    struct Node *next;
};

/* Changed for the queue: the list now also tracks its LAST node (tail),
   so adding at the end takes O(1) time instead of walking the list. */
struct LinkedList {
    struct Node *head;
    struct Node *tail;
};

struct LinkedList *createList(void);
struct Node *createNode(int data);
void insertAtBeginning(struct LinkedList *list, struct Node *node);
void insertAtEnd(struct LinkedList *list, struct Node *node);
struct Node *removeFromBeginning(struct LinkedList *list);
void printList(struct LinkedList *list);
void freeList(struct LinkedList *list);

/* From Practice Lab 1 */
void insertAfter(struct LinkedList *list, struct Node *node, int after);
void delete(struct LinkedList *list, int value);

#endif

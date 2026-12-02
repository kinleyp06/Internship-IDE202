#ifndef P1_H
#define P1_H

/* A single node of the linked list */
struct Node {
    int data;
    struct Node *next;
};

/* The linked list itself only keeps a pointer to the first node */
struct LinkedList {
    struct Node *head;
};

struct LinkedList *createList(void);
struct Node *createNode(int data);
void insertAtBeginning(struct LinkedList *list, struct Node *node);
void insertAtEnd(struct LinkedList *list, struct Node *node);
void printList(struct LinkedList *list);
void freeList(struct LinkedList *list);

/* New functions for this lab */
void insertAfter(struct LinkedList *list, struct Node *node, int after);
void delete(struct LinkedList *list, int value);

#endif

#include <stdio.h>
#include "p1.h"

int main(void)
{
    struct LinkedList *list = createList();

    /* Build [HEAD] -> 1 -> 3 -> [NULL] */
    insertAtEnd(list, createNode(1));
    insertAtEnd(list, createNode(3));
    printf("Initial list:            ");
    printList(list);

    /* insertAfter: put 2 after 1 -> [HEAD] -> 1 -> 2 -> 3 -> [NULL] */
    insertAfter(list, createNode(2), 1);
    printf("After insertAfter(2, 1): ");
    printList(list);

    /* insertAfter at the tail: put 4 after 3 */
    insertAfter(list, createNode(4), 3);
    printf("After insertAfter(4, 3): ");
    printList(list);

    /* delete a middle node: 2 */
    delete(list, 2);
    printf("After delete(2):         ");
    printList(list);

    /* delete the head node: 1 */
    delete(list, 1);
    printf("After delete(1):         ");
    printList(list);

    /* delete a value that is not in the list */
    delete(list, 99);
    printf("After delete(99):        ");
    printList(list);

    freeList(list);
    return 0;
}

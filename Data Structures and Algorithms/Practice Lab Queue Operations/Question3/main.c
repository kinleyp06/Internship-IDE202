#include <stdio.h>
#include <string.h>
#include "fast_food.h"

/* Usage: ./a.out [orders_file]   (defaults to orders.txt) */
int main(int argc, char *argv[])
{
    const char *filename = (argc > 1) ? argv[1] : "orders.txt";
    FILE *fp = fopen(filename, "r");
    if (fp == NULL) {
        printf("Could not open %s\n", filename);
        return 1;
    }

    struct OrderQueue *queue = createOrderQueue();
    char line[128];

    while (fgets(line, sizeof(line), fp) != NULL) {
        int table, item;
        char command[16];

        if (sscanf(line, "%15s", command) != 1)
            continue; /* blank line */

        if (strcmp(command, "give") == 0) {
            if (sscanf(line, "%*s %d %d", &table, &item) == 2) {
                giveOrder(queue, table, item);
                printf("Order received: table %d, item %d (pending: %d)\n",
                       table, item, queue->size);
            } else {
                printf("Bad give request: %s", line);
            }
        } else if (strcmp(command, "serve") == 0) {
            struct order o;
            if (serveOrder(queue, &o))
                printf("Serving:        table %d, item %d (pending: %d)\n",
                       o.tableNumber, o.itemCode, queue->size);
            else
                printf("Nothing to serve: no pending orders.\n");
        } else {
            printf("Unknown request: %s", line);
        }
    }
    fclose(fp);

    printf("Orders still pending at close: %d\n", queue->size);
    freeOrderQueue(queue);
    return 0;
}

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "insertion_sort.h"

/* Reads all integers from a file into a dynamic array; returns the count */
static int readData(const char *filename, int **out)
{
    FILE *fp = fopen(filename, "r");
    if (fp == NULL)
        return -1;

    int capacity = 64, n = 0, value;
    int *arr = malloc(capacity * sizeof(int));
    while (arr != NULL && fscanf(fp, "%d", &value) == 1) {
        if (n == capacity) {
            capacity *= 2;
            int *tmp = realloc(arr, capacity * sizeof(int));
            if (tmp == NULL) {
                free(arr);
                arr = NULL;
                break;
            }
            arr = tmp;
        }
        arr[n++] = value;
    }
    fclose(fp);
    *out = arr;
    return arr == NULL ? -1 : n;
}

static int isSorted(int arr[], int n)
{
    for (int i = 1; i < n; i++)
        if (arr[i - 1] > arr[i])
            return 0;
    return 1;
}

int main(void)
{
    const char *files[] = { "data_50.txt", "data_5000.txt" };
    int numFiles = sizeof(files) / sizeof(files[0]);

    for (int f = 0; f < numFiles; f++) {
        int *arr;
        int n = readData(files[f], &arr);
        if (n < 0) {
            printf("Could not read %s\n", files[f]);
            continue;
        }

        struct timespec start, end;
        clock_gettime(CLOCK_MONOTONIC, &start);
        insertionSort(arr, n);
        clock_gettime(CLOCK_MONOTONIC, &end);

        double ms = (end.tv_sec - start.tv_sec) * 1000.0 +
                    (end.tv_nsec - start.tv_nsec) / 1e6;

        printf("%-14s n = %-5d  time = %.4f ms  (%s)\n", files[f], n, ms,
               isSorted(arr, n) ? "sorted correctly" : "NOT sorted");
        free(arr);
    }
    return 0;
}

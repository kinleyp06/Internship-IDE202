#include "insertion_sort.h"

/* Same helper as in insertion_sort_recursive.c:
   assumes arr[0..n-2] is sorted; moves arr[n-1] into its correct place */
static void insertInOrder(int arr[], int n)
{
    int key = arr[n - 1];
    int j = n - 2;
    while (j >= 0 && arr[j] > key) {
        arr[j + 1] = arr[j];
        j--;
    }
    arr[j + 1] = key;
}

/* Iterative: grow the sorted prefix one element at a time with a loop
   instead of recursive calls */
void insertionSort(int arr[], int n)
{
    for (int i = 2; i <= n; i++)
        insertInOrder(arr, i);
}

#include "insertion_sort.h"

/* Assumes arr[0..n-2] is sorted; moves arr[n-1] into its correct place */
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

/* Recursive: sort the first n-1 elements, then insert the last one */
void insertionSort(int arr[], int n)
{
    if (n <= 1)
        return;
    insertionSort(arr, n - 1);
    insertInOrder(arr, n);
}

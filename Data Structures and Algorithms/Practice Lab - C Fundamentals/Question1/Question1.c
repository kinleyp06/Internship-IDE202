#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int n;
    printf("Enter the number of elements (n): ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Invalid size.\n");
        return 1;
    }

    /* Dynamically allocate an array of n floats */
    float *arr = (float *)malloc(n * sizeof(float));
    if (arr == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    /* Fill the array with values from the user */
    for (int i = 0; i < n; i++) {
        printf("Enter value %d: ", i + 1);
        scanf("%f", &arr[i]);
    }

    printf("\nInitial array: {");
    for (int i = 0; i < n; i++) {
        printf("%.3f%s", arr[i], (i < n - 1) ? ", " : "");
    }
    printf("}\n");

    /* Double if the integer part is even, halve if it is odd */
    for (int i = 0; i < n; i++) {
        int intPart = (int)arr[i];
        if (intPart % 2 == 0) {
            arr[i] = arr[i] * 2;
        } else {
            arr[i] = arr[i] / 2;
        }
    }

    printf("Modified array: {");
    for (int i = 0; i < n; i++) {
        printf("%.3f%s", arr[i], (i < n - 1) ? ", " : "");
    }
    printf("}\n");

    free(arr);
    return 0;
}

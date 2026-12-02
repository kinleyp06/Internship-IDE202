#include <stdio.h>

/* Pass-by-value: receives a copy of the number and RETURNS the result */
int computeByValue(int num)
{
    if (num % 2 == 0)
        return num * 2;   /* even -> double */
    else
        return num * 3;   /* odd  -> triple */
}

/* Pass-by-reference: receives the ADDRESS of the number and
   stores the result directly in the caller's variable */
void computeByReference(int *num)
{
    if (*num % 2 == 0)
        *num = *num * 2;  /* even -> double */
    else
        *num = *num * 3;  /* odd  -> triple */
}

int main(void)
{
    int num1, num2;

    /* Pass-by-value call */
    printf("Enter a number for pass-by-value: ");
    scanf("%d", &num1);
    int result = computeByValue(num1);
    printf("Pass-by-value: input = %d, result = %d\n", num1, result);

    /* Pass-by-reference call: pass the address with & */
    printf("Enter a number for pass-by-reference: ");
    scanf("%d", &num2);
    int original = num2;
    computeByReference(&num2);
    printf("Pass-by-reference: input = %d, result = %d\n", original, num2);

    return 0;
}

#include <limits.h>
#include <stdio.h>

int main(void)
{
    int number;

    printf("Enter a number: ");
    if (scanf("%d", &number) != 1)
    {
        fprintf(stderr, "Please enter a valid integer.\n");
        return 1;
    }
    if (number > INT_MAX / 10 || number < INT_MIN / 10)
    {
        fprintf(stderr, "Number is too large to print its table safely.\n");
        return 1;
    }

    printf("Multiplication table for %d:\n", number);
    for (int i = 1; i <= 10; i++)
    {
        printf("%d x %d = %d\n", number, i, number * i);
    }

    return 0;
}

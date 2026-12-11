#include <stdio.h>

int factorial(int number)
{
    if (number <= 1)
    {
        return 1;
    }

    return number * factorial(number - 1);
}

int main(void)
{
    int number;

    printf("Enter a whole number from 0 to 12: ");
    if (scanf("%d", &number) != 1 || number < 0 || number > 12)
    {
        fprintf(stderr, "Please enter a whole number from 0 to 12.\n");
        return 1;
    }

    printf("%d! = %d\n", number, factorial(number));
    return 0;
}
#include <stdio.h>

int main(void)
{
    int number;
    long long reversedNumber = 0;

    printf("Enter an integer: ");
    if (scanf("%d", &number) != 1)
    {
        fprintf(stderr, "Please enter a valid integer.\n");
        return 1;
    }

    while (number != 0)
    {
        reversedNumber = reversedNumber * 10 + number % 10;
        number /= 10;
    }

    printf("Reversed number: %lld\n", reversedNumber);
    return 0;
}

#include <stdio.h>

#define MAX_TERMS 94

int main(void)
{
    int termCount;
    unsigned long long previousTerm = 0;
    unsigned long long currentTerm = 1;

    printf("Enter the number of Fibonacci terms (1-%d): ", MAX_TERMS);
    if (scanf("%d", &termCount) != 1 || termCount < 1 || termCount > MAX_TERMS)
    {
        fprintf(stderr, "Please enter a number from 1 to %d.\n", MAX_TERMS);
        return 1;
    }

    printf("Fibonacci sequence: ");
    for (int index = 0; index < termCount; index++)
    {
        printf("%llu", previousTerm);
        if (index + 1 < termCount)
        {
            printf(" ");
        }

        unsigned long long nextTerm = previousTerm + currentTerm;
        previousTerm = currentTerm;
        currentTerm = nextTerm;
    }
    printf("\n");

    return 0;
}

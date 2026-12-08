#include <stdio.h>

#define MAX_SIZE 100

int main(void)
{
    int firstArray[MAX_SIZE];
    int secondArray[MAX_SIZE];
    long long sumArray[MAX_SIZE];
    int elementCount;

    printf("Enter the number of elements (1-%d): ", MAX_SIZE);
    if (scanf("%d", &elementCount) != 1 ||
        elementCount < 1 || elementCount > MAX_SIZE)
    {
        fprintf(stderr, "Please enter a size between 1 and %d.\n", MAX_SIZE);
        return 1;
    }

    printf("Enter %d elements for the first array:\n", elementCount);
    for (int index = 0; index < elementCount; index++)
    {
        if (scanf("%d", &firstArray[index]) != 1)
        {
            fprintf(stderr, "Please enter valid integers.\n");
            return 1;
        }
    }

    printf("Enter %d elements for the second array:\n", elementCount);
    for (int index = 0; index < elementCount; index++)
    {
        if (scanf("%d", &secondArray[index]) != 1)
        {
            fprintf(stderr, "Please enter valid integers.\n");
            return 1;
        }
    }

    for (int index = 0; index < elementCount; index++)
    {
        sumArray[index] = (long long)firstArray[index] + secondArray[index];
    }

    printf("Sum of the arrays: ");
    for (int index = 0; index < elementCount; index++)
    {
        printf("%lld ", sumArray[index]);
    }
    printf("\n");

    return 0;
}

#include <stdio.h>

#define MAX_SIZE 100

int main(void)
{
    int firstArray[MAX_SIZE];
    int secondArray[MAX_SIZE];
    int elementCount;

    printf("Enter the number of elements in each array (1-%d): ", MAX_SIZE);
    if (scanf("%d", &elementCount) != 1 || elementCount < 1 || elementCount > MAX_SIZE)
    {
        fprintf(stderr, "Please enter a valid element count from 1 to %d.\n", MAX_SIZE);
        return 1;
    }

    printf("Enter %d elements for the first array: ", elementCount);
    for (int index = 0; index < elementCount; index++)
    {
        if (scanf("%d", &firstArray[index]) != 1)
        {
            fprintf(stderr, "Please enter valid integers.\n");
            return 1;
        }
    }

    printf("Enter %d elements for the second array: ", elementCount);
    for (int index = 0; index < elementCount; index++)
    {
        if (scanf("%d", &secondArray[index]) != 1)
        {
            fprintf(stderr, "Please enter valid integers.\n");
            return 1;
        }
    }

    printf("Difference of the arrays: ");
    for (int index = 0; index < elementCount; index++)
    {
        long long difference = (long long)firstArray[index] - secondArray[index];
        printf("%s%lld", index == 0 ? "" : " ", difference);
    }
    printf("\n");

    return 0;
}

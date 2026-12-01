#include <stdio.h>

int main(void)
{
    int numbers[] = {10, 20, 30};
    int count = sizeof(numbers) / sizeof(numbers[0]);

    printf("Array: ");
    for (int i = 0; i < count; i++)
    {
        printf("%d ", numbers[i]);
    }
    printf("\n");

    return 0;
}

#include <stdio.h>

int main(void)
{
    int numbers[5] = {10, 20, 30};
    int count = 3;
    int newElement = 40;

    numbers[count] = newElement;
    count++;

    printf("Array after adding %d: ", newElement);
    for (int i = 0; i < count; i++)
    {
        printf("%d ", numbers[i]);
    }
    printf("\n");

    return 0;
}

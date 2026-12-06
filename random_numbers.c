#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define NUMBER_COUNT 5
#define MAX_RANDOM_NUMBER 100

int main(void)
{
    srand((unsigned int)time(NULL));

    printf("Five random numbers from 1 to %d:\n", MAX_RANDOM_NUMBER);
    for (int index = 0; index < NUMBER_COUNT; index++)
    {
        int randomNumber = rand() % MAX_RANDOM_NUMBER + 1;
        printf("%d\n", randomNumber);
    }

    return 0;
}

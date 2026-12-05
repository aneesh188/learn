#include <stdio.h>

#define MAX_SIZE 100

int readInteger(const char *prompt, int *inputValue)
{
    printf("%s", prompt);
    if (scanf("%d", inputValue) != 1)
    {
        fprintf(stderr, "Please enter a valid integer.\n");
        return 0;
    }

    return 1;
}

void displayArray(const int arrayValues[], int elementCount)
{
    if (elementCount == 0)
    {
        printf("The array is empty.\n");
        return;
    }

    printf("Array: ");
    for (int index = 0; index < elementCount; index++)
    {
        printf("%d ", arrayValues[index]);
    }
    printf("\n");
}

int main(void)
{
    int arrayValues[MAX_SIZE] = {10, 20, 30};
    int elementCount = 3;
    int menuChoice;

    while (1)
    {
        printf("\nArray operations\n");
        printf("1. Display\n");
        printf("2. Add element\n");
        printf("3. Delete\n");
        printf("4. Search\n");
        printf("5. Update\n");
        printf("6. Sort ascending\n");
        printf("7. Exit\n");

        if (!readInteger("Choose an operation: ", &menuChoice))
        {
            return 1;
        }

        if (menuChoice == 1)
        {
            displayArray(arrayValues, elementCount);
        }
        else if (menuChoice == 2)
        {
            int elementValue;

            if (elementCount == MAX_SIZE)
            {
                printf("The array is full.\n");
                continue;
            }
            if (!readInteger("Enter the value to add: ", &elementValue))
            {
                return 1;
            }

            arrayValues[elementCount] = elementValue;
            elementCount++;
            printf("Added %d to the array.\n", elementValue);
        }
        else if (menuChoice == 3)
        {
            int arrayPosition;

            if (elementCount == 0)
            {
                printf("The array is empty.\n");
                continue;
            }
            if (!readInteger("Enter the position to delete (1-based): ", &arrayPosition))
            {
                return 1;
            }
            if (arrayPosition < 1 || arrayPosition > elementCount)
            {
                printf("Position must be between 1 and %d.\n", elementCount);
                continue;
            }

            for (int index = arrayPosition - 1; index < elementCount - 1; index++)
            {
                arrayValues[index] = arrayValues[index + 1];
            }
            elementCount--;
            printf("Deleted the value at position %d.\n", arrayPosition);
        }
        else if (menuChoice == 4)
        {
            int searchValue;
            int valueFound = 0;

            if (!readInteger("Enter the value to search for: ", &searchValue))
            {
                return 1;
            }
            for (int index = 0; index < elementCount; index++)
            {
                if (arrayValues[index] == searchValue)
                {
                    printf("%d found at position %d.\n", searchValue, index + 1);
                    valueFound = 1;
                }
            }
            if (!valueFound)
            {
                printf("%d was not found in the array.\n", searchValue);
            }
        }
        else if (menuChoice == 5)
        {
            int arrayPosition;
            int replacementValue;

            if (elementCount == 0)
            {
                printf("The array is empty.\n");
                continue;
            }
            if (!readInteger("Enter the position to update (1-based): ", &arrayPosition) ||
                !readInteger("Enter the new value: ", &replacementValue))
            {
                return 1;
            }
            if (arrayPosition < 1 || arrayPosition > elementCount)
            {
                printf("Position must be between 1 and %d.\n", elementCount);
                continue;
            }

            arrayValues[arrayPosition - 1] = replacementValue;
            printf("Updated position %d to %d.\n", arrayPosition, replacementValue);
        }
        else if (menuChoice == 6)
        {
            for (int index = 0; index < elementCount - 1; index++)
            {
                for (int nextIndex = index + 1; nextIndex < elementCount; nextIndex++)
                {
                    if (arrayValues[index] > arrayValues[nextIndex])
                    {
                        int temporaryValue = arrayValues[index];
                        arrayValues[index] = arrayValues[nextIndex];
                        arrayValues[nextIndex] = temporaryValue;
                    }
                }
            }
            printf("Array sorted in ascending order.\n");
        }
        else if (menuChoice == 7)
        {
            break;
        }
        else
        {
            printf("Please choose an operation from 1 to 7.\n");
        }
    }

    return 0;
}

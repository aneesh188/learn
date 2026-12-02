#include <stdio.h>

#define MAX_SIZE 100

int readInteger(const char *prompt, int *value)
{
    printf("%s", prompt);
    if (scanf("%d", value) != 1)
    {
        fprintf(stderr, "Please enter a valid integer.\n");
        return 0;
    }

    return 1;
}

void displayArray(const int numbers[], int count)
{
    if (count == 0)
    {
        printf("The array is empty.\n");
        return;
    }

    printf("Array: ");
    for (int i = 0; i < count; i++)
    {
        printf("%d ", numbers[i]);
    }
    printf("\n");
}

int main(void)
{
    int numbers[MAX_SIZE] = {10, 20, 30};
    int count = 3;
    int choice;

    while (1)
    {
        printf("\nArray operations\n");
        printf("1. Display\n");
        printf("2. Insert\n");
        printf("3. Delete\n");
        printf("4. Search\n");
        printf("5. Update\n");
        printf("6. Exit\n");

        if (!readInteger("Choose an operation: ", &choice))
        {
            return 1;
        }

        if (choice == 1)
        {
            displayArray(numbers, count);
        }
        else if (choice == 2)
        {
            int position;
            int value;

            if (count == MAX_SIZE)
            {
                printf("The array is full.\n");
                continue;
            }
            if (!readInteger("Enter the position to insert (1-based): ", &position) ||
                !readInteger("Enter the value: ", &value))
            {
                return 1;
            }
            if (position < 1 || position > count + 1)
            {
                printf("Position must be between 1 and %d.\n", count + 1);
                continue;
            }

            for (int i = count; i >= position; i--)
            {
                numbers[i] = numbers[i - 1];
            }
            numbers[position - 1] = value;
            count++;
            printf("Inserted %d at position %d.\n", value, position);
        }
        else if (choice == 3)
        {
            int position;

            if (count == 0)
            {
                printf("The array is empty.\n");
                continue;
            }
            if (!readInteger("Enter the position to delete (1-based): ", &position))
            {
                return 1;
            }
            if (position < 1 || position > count)
            {
                printf("Position must be between 1 and %d.\n", count);
                continue;
            }

            for (int i = position - 1; i < count - 1; i++)
            {
                numbers[i] = numbers[i + 1];
            }
            count--;
            printf("Deleted the value at position %d.\n", position);
        }
        else if (choice == 4)
        {
            int value;
            int found = 0;

            if (!readInteger("Enter the value to search for: ", &value))
            {
                return 1;
            }
            for (int i = 0; i < count; i++)
            {
                if (numbers[i] == value)
                {
                    printf("%d found at position %d.\n", value, i + 1);
                    found = 1;
                }
            }
            if (!found)
            {
                printf("%d was not found in the array.\n", value);
            }
        }
        else if (choice == 5)
        {
            int position;
            int value;

            if (count == 0)
            {
                printf("The array is empty.\n");
                continue;
            }
            if (!readInteger("Enter the position to update (1-based): ", &position) ||
                !readInteger("Enter the new value: ", &value))
            {
                return 1;
            }
            if (position < 1 || position > count)
            {
                printf("Position must be between 1 and %d.\n", count);
                continue;
            }

            numbers[position - 1] = value;
            printf("Updated position %d to %d.\n", position, value);
        }
        else if (choice == 6)
        {
            break;
        }
        else
        {
            printf("Please choose an operation from 1 to 6.\n");
        }
    }

    return 0;
}

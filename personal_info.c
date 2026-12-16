#include <stdio.h>
#include <string.h>

int main(void)
{
    char name[100];
    char city[100];
    int age;

    printf("Enter your name: ");
    if (fgets(name, sizeof(name), stdin) == NULL)
    {
        fprintf(stderr, "Could not read your name.\n");
        return 1;
    }
    name[strcspn(name, "\n")] = '\0';

    printf("Enter your age: ");
    if (scanf("%d", &age) != 1 || age < 0)
    {
        fprintf(stderr, "Please enter a valid age.\n");
        return 1;
    }

    printf("Enter your city: ");
    if (scanf(" %99[^\n]", city) != 1)
    {
        fprintf(stderr, "Could not read your city.\n");
        return 1;
    }

    printf("\nPersonal information\n");
    printf("Name: %s\n", name);
    printf("Age: %d\n", age);
    printf("City: %s\n", city);

    return 0;
}

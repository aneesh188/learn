#include <stdio.h>
#include <string.h>

int main(void)
{
    char name[100];

    printf("Enter your name: ");
    if (fgets(name, sizeof(name), stdin) == NULL)
    {
        fprintf(stderr, "Could not read your name.\n");
        return 1;
    }

    name[strcspn(name, "\n")] = '\0';
    if (name[0] == '\0')
    {
        fprintf(stderr, "Name cannot be empty.\n");
        return 1;
    }

    printf("Hello, %s!\n", name);
    return 0;
}

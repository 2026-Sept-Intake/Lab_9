#include <stdio.h>
#include <string.h>

int main()
{
    char input[100];
    char name[50], account[20];

    printf("Enter account details: ");

    if (fgets(input, sizeof(input), stdin) == NULL)
        return 1;

    input[strcspn(input, "\n")] = '\0';

    if (sscanf(input, "%49[^,], %19s", name, account) == 2)
    {
        printf("Name: %s, Account Number: %s\n", name, account);
    }
    else
    {
        printf("Invalid input\n");
    }

    return 0;
}

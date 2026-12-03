#include <stdio.h>
#include <string.h>

int main(void)
{
    char input[100];
    char name[50];
    char accountNumber[30];

    printf("Enter name and account number (Name, AccountNumber): ");
    if (fgets(input, sizeof(input), stdin) == NULL)
        return 1;

    input[strcspn(input, "\n")] = '\0';

    if (sscanf(input, " %49[^,], %29s", name, accountNumber) != 2)
    {
        printf("Invalid input format.\n");
        return 1;
    }

    printf("Name: %s, Account Number: %s\n", name, accountNumber);

    return 0;
}

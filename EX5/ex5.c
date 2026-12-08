#include <stdio.h>
#include <string.h>

int main(void)
{
    char input[200];
    char *accountNumber;
    int length;

    printf("Enter name and account number: ");

    if (fgets(input, sizeof(input), stdin) == NULL)
    {
        return 1;
    }

    if (strchr(input, '\n') == NULL && !feof(stdin))
    {
        printf("Error: Input is too long.\n");
        return 1;
    }

    input[strcspn(input, "\n")] = '\0';

    length = strlen(input);

    while (length > 0 && input[length - 1] == ' ')
    {
        input[length - 1] = '\0';
        length--;
    }

    accountNumber = strrchr(input, ' ');

    if (accountNumber == NULL || accountNumber == input)
    {
        printf("Invalid input. Enter name and account number.\n");
        return 1;
    }

    *accountNumber = '\0';
    accountNumber++;

    printf("Name: %s, Account Number: %s\n",
           input, accountNumber);

    return 0;
}

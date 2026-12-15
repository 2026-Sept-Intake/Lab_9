#include <stdio.h>
#include <string.h>

int main()
{
    char details[100];
    char name[50];
    char accountNumber[50];

    fgets(details, sizeof(details), stdin);

    details[strcspn(details, "\n")] = '\0';

    if (sscanf(details, "%49[^,], %49s", name, accountNumber) == 2)
    {
        printf("Name: %s, Account Number: %s", name, accountNumber);
    }

    return 0;
}

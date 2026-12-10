
#include <stdio.h>
#include <string.h>

int main()
{
    char name[100];
    char accountNumber[30];

    printf("Enter customer name: ");
    fgets(name, sizeof(name), stdin);

    name[strcspn(name, "\n")] = '\0';

    printf("Enter account number: ");
    fgets(accountNumber, sizeof(accountNumber), stdin);

    accountNumber[strcspn(accountNumber, "\n")] = '\0';

    printf("\nCustomer Details:\n");
    printf("Name: %s\n", name);
    printf("Account Number: %s\n", accountNumber);

    return 0;
}

#include <stdio.h>
#include <string.h>

int main()
{
    char input[100];
    char name[50];
    char accountNumber[20];

    printf("Enter customer details (Name, Account Number): ");
    fgets(input, sizeof(input), stdin);

    // Remove newline character
    input[strcspn(input, "\n")] = '\0';

    // Separate name and account number
    sscanf(input, "%49[^,], %19s",name, accountNumber);

    printf("\nName: %s\n", name);
    printf("Account Number: %s\n", accountNumber);

    return 0;
}

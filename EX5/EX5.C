#include <stdio.h>
#include <string.h>

int main() {
    char input[100];
    char name[60];
    char accountNumber[30];

    printf("Enter customer name and account number (Name, AccountNumber): ");
    if (fgets(input, sizeof(input), stdin) != NULL) {
        
        input[strcspn(input, "\n")] = '\0';

        
        if (sscanf(input, "%59[^,], %29s", name, accountNumber) == 2) {
            printf("Name: %s, Account Number: %s\n", name, accountNumber);
        } else {
            printf("Invalid format. Please enter as: Name, Account Number\n");
        }
    }

    return 0;
}

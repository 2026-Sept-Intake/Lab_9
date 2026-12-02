#include <stdio.h>
#include <string.h>

int main(void) {
    char input[100];
    char name[50];
    char accountNumber[30];

    printf("Enter customer details (Name, Account Number): ");
    if (fgets(input, sizeof(input), stdin) != NULL) {
        // Remove the trailing newline captured by fgets()
        input[strcspn(input, "\n")] = '\0';

        // Extract everything before ',' as name, then the account number
        if (sscanf(input, " %49[^,], %29s", name, accountNumber) == 2) {
            printf("Name: %s, Account Number: %s\n", name, accountNumber);
        } else {
            printf("Invalid input format. Expected: Name, Account Number\n");
        }
    }

    return 0;
}

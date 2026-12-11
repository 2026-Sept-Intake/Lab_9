#include <stdio.h>
#include <string.h>

int main() {
    char line[100];
    char name[50], accountNo[20];

    printf("Enter name and account number (Name, Number): ");
    fgets(line, sizeof(line), stdin);

    line[strcspn(line, "\n")] = '\0';    /* \n remove */

   
    if (sscanf(line, "%49[^,], %19s", name, accountNo) != 2) {
        printf("Error: Invalid format. Use: Name, AccountNumber\n");
        return 1;
    }

    printf("Name: %s, Account Number: %s\n", name, accountNo);

    return 0;
}

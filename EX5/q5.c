#include <stdio.h>
#include <string.h>

int main(void) {
    char line[100];
    char name[50], account[30];

    printf("Enter name and account number (Name, AccountNo): ");
    if (fgets(line, sizeof(line), stdin) == NULL) {
        printf("Input error.\n");
        return 1;
    }

    line[strcspn(line, "\n")] = '\0';     /* remove the newline */

    if (sscanf(line, "%49[^,], %29s", name, account) == 2) {
        printf("Name: %s, Account Number: %s\n", name, account);
    } else {
        printf("Invalid format.\n");
    }
    return 0;
}

#include <stdio.h>
#include <string.h>

int main(void) {
    char details[100];
    char name[50];
    char accountNumber[30];

    printf("Enter name and account number: ");
    fgets(details, sizeof(details), stdin);

    details[strcspn(details, "\n")] = '\0';

    char *comma = strchr(details, ',');

    if (comma != NULL) {
        *comma = '\0';

        strcpy(name, details);

        strcpy(accountNumber, comma + 1);

        while (accountNumber[0] == ' ') {
            memmove(accountNumber, accountNumber + 1,
                    strlen(accountNumber));
        }

        printf("Name: %s, Account Number: %s\n",
               name, accountNumber);
    } else {
        printf("Invalid input.\n");
    }

    return 0;
}

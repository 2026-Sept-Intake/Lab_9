#include <stdio.h>
#include <string.h>

int main() {
    char details[100];
    char name[50];
    char account_number[20];
    char *separator;

    printf("Enter account details: ");
    fgets(details, sizeof(details), stdin);

    details[strcspn(details, "\n")] = '\0';

    separator = strchr(details, ',');

    if (separator != NULL) {
        *separator = '\0';

        strcpy(name, details);
        strcpy(account_number, separator + 1);

        while (account_number[0] == ' ') {
            memmove(account_number, account_number + 1, strlen(account_number));
        }

        printf("Name: %s\n", name);
        printf("Account Number: %s\n", account_number);
    } else {
        printf("Invalid account details.\n");
    }

    return 0;
}

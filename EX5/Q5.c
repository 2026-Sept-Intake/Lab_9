#include <stdio.h>
#include <string.h>

int main() {
    char input[100];

    printf("Enter name and account number: ");

    if (fgets(input, sizeof(input), stdin) == NULL) {
        return 1;
    }

    input[strcspn(input, "\n")] = '\0';

    char *name = strtok(input, ",");
    char *account = strtok(NULL, ",");

    if (name != NULL && account != NULL) {

        while (*account == ' ') {
            account++;
        }

        printf("Name: %s, Account Number: %s\n",
               name, account);

    } else {
        printf("Invalid input.\n");
    }

    return 0;
}

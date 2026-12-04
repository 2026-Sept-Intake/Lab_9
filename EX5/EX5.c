#include <stdio.h>
#include <string.h>

int main() {
    char line[100];
    char name[50];
    char account[20];

    printf("Enter name and account number: ");
    fgets(line, sizeof(line), stdin);     // safe: reads at most 99 chars

    line[strcspn(line, "\n")] = '\0';     // find '\n' and replace with '\0'

    // %49[^,] = read everything until a comma
    // then skip ", " and read the account number
    if (sscanf(line, "%49[^,], %19s", name, account) == 2) {
        printf("Name: %s, Account Number: %s\n", name, account);
    } else {
        printf("Wrong format. Use: Name, AccountNumber\n");
    }
    return 0;
}

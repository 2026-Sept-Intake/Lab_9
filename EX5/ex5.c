#include <stdio.h>
#include <string.h>

#define LINE_SIZE 100

int main()
{
    char line[LINE_SIZE];

    printf("Enter name and account number (Name, Number): ");

    // fgets reads at most LINE_SIZE-1 characters, so no overflow
    if (fgets(line, sizeof(line), stdin) == NULL)
    {
        printf("Error reading input.\n");
        return 1;
    }

    // Remove the trailing newline
    line[strcspn(line, "\n")] = '\0';

    // Split the line at the comma
    char *comma = strchr(line, ',');
    if (comma == NULL)
    {
        printf("Invalid format. Use: Name, AccountNumber\n");
        return 1;
    }

    *comma = '\0';
    char *name = line;
    char *account = comma + 1;
    while (*account == ' ')
        account++;                // skip spaces after the comma

    printf("Name: %s, Account Number: %s\n", name, account);

    return 0;
}

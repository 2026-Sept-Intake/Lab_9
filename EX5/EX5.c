#include <stdio.h>
#include <string.h>

int main()
{
    char details[100];
    char name[50];
    char account[20];

    printf("Enter name and account number: ");

    if (fgets(details, sizeof(details), stdin) == NULL)
    {
        return 1;
    }

    details[strcspn(details, "\n")] = '\0';

    char *ptr = strchr(details, ',');

    if (ptr != NULL)
    {
        *ptr = '\0';
        ptr++;

        while (*ptr == ' ')
        {
            ptr++;
        }

        if (strlen(details) >= sizeof(name) ||
            strlen(ptr) >= sizeof(account))
        {
            printf("Error: Input exceeds buffer size.\n");
            return 1;
        }

        strcpy(name, details);
        strcpy(account, ptr);

        printf("Name: %s, Account Number: %s\n",
               name, account);
    }
    else
    {
        printf("Invalid input format.\n");
    }

    return 0;
}

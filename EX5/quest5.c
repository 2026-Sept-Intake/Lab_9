#include<stdio.h>
#include<string.h>

int main(void)
{
    char input[100];
    char name[50];
    char account_number[20];
    int i, j;

    printf("Enter name and account number: ");

    if(fgets(input, sizeof(input), stdin) == NULL)
    {
        printf("Error reading input.\n");
        return 1;
    }

    input[strcspn(input, "\n")] = '\0';

    for(i = 0; input[i] != ',' && input[i] != '\0'; i++)
    {
    }

    if(input[i] != ',' || i >= sizeof(name))
    {
        printf("Invalid input.\n");
        return 1;
    }

    strncpy(name, input, i);
    name[i] = '\0';

    j = i + 1;

    while(input[j] == ' ')
    {
        j++;
    }

    if(strlen(input + j) >= sizeof(account_number)
       || input[j] == '\0')
    {
        printf("Invalid account number.\n");
        return 1;
    }

    strcpy(account_number, input + j);

    printf("Name: %s\n", name);
    printf("Account Number: %s\n", account_number);

    return 0;
}

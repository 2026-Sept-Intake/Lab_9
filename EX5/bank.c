#include <stdio.h>
#include <string.h>

int main()
{
    char details[100];
    char *name;
    char *accountNumber;

    printf("Enter customer details: ");
    fgets(details, sizeof(details), stdin);

 
    details[strcspn(details, "\n")] = '\0';

   
    name = strtok(details, ",");

    
    accountNumber = strtok(NULL, ",");

    if (name != NULL && accountNumber != NULL)
    {
      	  
        if (accountNumber[0] == ' ')
        {
            accountNumber++;
        }

        printf("Name: %s, Account Number: %s\n",
               name, accountNumber);
    }
    else
    {
        printf("Invalid customer details.\n");
    }

    return 0;
}

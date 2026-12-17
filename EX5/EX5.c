#include <stdio.h>
#include <string.h>

int main(void)
{
    char line[100];
    char *sep, *account;

    printf("Enter name, account number: ");
    if (fgets(line, sizeof(line), stdin) == NULL)
        return 1;

       if (strchr(line, '\n') == NULL && !feof(stdin)){
       
        printf("Error: Input is too long.\n");
        return 1;
    }
       line[strcspn(line, "\n")] = '\0';

       sep = strchr(line, ',');
       if (sep == NULL){
    
        printf("Error: Use the format Name, AccountNumber\n");
        return 1;
       }

    *sep = '\0';
    account = sep + 1;
   while (*account == ' ')
        account++;

        printf("Name: %s, Account Number: %s\n", line, account);
     
     	return 0;
}

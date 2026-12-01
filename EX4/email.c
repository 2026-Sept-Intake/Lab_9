#include <stdio.h>
#include <string.h>

int main()
{
    char greeting[50];
    char body[200];
    char closing[50];
    char email[300] = "";

    printf("Enter greeting: ");
    fgets(greeting, sizeof(greeting), stdin);

    printf("Enter body message: ");
    fgets(body, sizeof(body), stdin);

    printf("Enter closing: ");
    fgets(closing, sizeof(closing), stdin);

  
    greeting[strcspn(greeting, "\n")] = '\0';
    body[strcspn(body, "\n")] = '\0';
    closing[strcspn(closing, "\n")] = '\0';

   
    strcat(email, greeting);
    strcat(email, " ");

    
    strncat(email, body, sizeof(email) - strlen(email) - 1);

    
    if (strlen(email) < sizeof(email) - 1)
    {
        strcat(email, " ");
    }

   
    strncat(email, closing, sizeof(email) - strlen(email) - 1);

    printf("Generated Email: %s\n", email);

    return 0;
}

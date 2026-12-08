#include <stdio.h>
#include <string.h>

int main()
{
    char greeting[50];
    char body[100];
    char closing[50];
    char email[250] = "";

    printf("Enter greeting: ");
    fgets(greeting, sizeof(greeting), stdin);

    printf("Enter body message: ");
    fgets(body, sizeof(body), stdin);

    printf("Enter closing: ");
    fgets(closing, sizeof(closing), stdin);

    // Remove newline characters
    greeting[strcspn(greeting, "\n")] = '\0';
    body[strcspn(body, "\n")] = '\0';
    closing[strcspn(closing, "\n")] = '\0';

    // Concatenate strings
    strncat(email, greeting, sizeof(email) - strlen(email) - 1);
    strncat(email, " ", sizeof(email) - strlen(email) - 1);
    strncat(email, body, sizeof(email) - strlen(email) - 1);
    strncat(email, " ", sizeof(email) - strlen(email) - 1);
    strncat(email, closing, sizeof(email) - strlen(email) - 1);

    printf("\nGenerated Email:\n%s\n", email);

    return 0;
}

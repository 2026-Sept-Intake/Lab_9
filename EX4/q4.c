
#include <stdio.h>
#include <string.h>

int main()
{
    char greeting[100];
    char body[200];
    char closing[100];

    char email[400] = "";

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

    strncat(email, " ", sizeof(email) - strlen(email) - 1);
    strncat(email, body, sizeof(email) - strlen(email) - 1);

    strncat(email, " ", sizeof(email) - strlen(email) - 1);
    strncat(email, closing, sizeof(email) - strlen(email) - 1);

    printf("\nGenerated Email:\n");
    printf("%s\n", email);

    return 0;
}

#include <stdio.h>
#include <string.h>

int main(void)
{
    char greeting[100];
    char body[200];
    char closing[100];
    char email[400] = "";

    printf("Enter greeting: ");
    if (fgets(greeting, sizeof(greeting), stdin) == NULL)
    {
        return 1;
    }

    printf("Enter body message: ");
    if (fgets(body, sizeof(body), stdin) == NULL)
    {
        return 1;
    }

    printf("Enter closing: ");
    if (fgets(closing, sizeof(closing), stdin) == NULL)
    {
        return 1;
    }

    greeting[strcspn(greeting, "\n")] = '\0';
    body[strcspn(body, "\n")] = '\0';
    closing[strcspn(closing, "\n")] = '\0';

    strcat(email, greeting);
    strcat(email, " ");

    strncat(email, body, sizeof(email) - strlen(email) - 1);
    strncat(email, " ", sizeof(email) - strlen(email) - 1);
    strncat(email, closing, sizeof(email) - strlen(email) - 1);

    printf("Email: %s\n", email);

    return 0;
}

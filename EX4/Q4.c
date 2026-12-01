#include <stdio.h>
#include <string.h>

int main(void) {
    char greeting[100];
    char body[100];
    char closing[100];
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

    if (strlen(email) + 1 < sizeof(email))
        strncat(email, " ", sizeof(email) - strlen(email) - 1);

    strncat(email, body, sizeof(email) - strlen(email) - 1);

    if (strlen(email) + 1 < sizeof(email))
        strncat(email, " ", sizeof(email) - strlen(email) - 1);

    strncat(email, closing, sizeof(email) - strlen(email) - 1);

    printf("\nGenerated Email:\n%s\n", email);

    return 0;
}

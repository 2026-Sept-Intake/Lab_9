#include <stdio.h>
#include <string.h>

int main() {
    char greeting[50];
    char message[100];
    char closing[50];
    char email[250];

    printf("Enter greeting: ");
    scanf(" %49[^\n]", greeting);

    printf("Enter message: ");
    scanf(" %99[^\n]", message);

    printf("Enter closing: ");
    scanf(" %49[^\n]", closing);

    strcpy(email, greeting);

    strncat(email, " ", sizeof(email) - strlen(email) - 1);
    strncat(email, message, sizeof(email) - strlen(email) - 1);
    strncat(email, " ", sizeof(email) - strlen(email) - 1);
    strncat(email, closing, sizeof(email) - strlen(email) - 1);

    printf("\n%s\n", email);

    return 0;
}

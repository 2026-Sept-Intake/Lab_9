#include <stdio.h>
#include <string.h>

int main()
{
    char greeting[50];
    char body[100];
    char closing[50];
    char email[200] = "";

    scanf(" %49[^\n]", greeting);
    scanf(" %99[^\n]", body);
    scanf(" %49[^\n]", closing);

    strcat(email, greeting);
    strcat(email, " ");
    strcat(email, body);
    strcat(email, " ");
    strncat(email, closing, 49);

    printf("%s", email);

    return 0;
}

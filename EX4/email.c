#include <stdio.h>
#include <string.h>   // only for strcat and strncat

#define SIZE 200      // max size of the final email (including '\0')

int main(void)
{
    char greeting[100], body[100], closing[100];
    char email[SIZE] = "";     // starts empty
    int len;

    printf("Enter greeting: ");
    scanf(" %99[^\n]", greeting);
    printf("Enter body: ");
    scanf(" %99[^\n]", body);
    printf("Enter closing: ");
    scanf(" %99[^\n]", closing);

    // greeting: email is empty, at most SIZE - 1 characters can be added
    strncat(email, greeting, SIZE - 1);

    // current length of email (counted with a loop)
    len = 0;
    while (email[len] != '\0') len++;

    // add a space, then body (only as many characters as still fit)
    if (len < SIZE - 1) {
        strcat(email, " ");          // safe: we checked there is room for 1 char
        len++;
    }
    strncat(email, body, SIZE - 1 - len);

    len = 0;
    while (email[len] != '\0') len++;

    // add a space, then closing
    if (len < SIZE - 1) {
        strcat(email, " ");
        len++;
    }
    strncat(email, closing, SIZE - 1 - len);

    printf("Output: \"%s\"\n", email);
    return 0;
}


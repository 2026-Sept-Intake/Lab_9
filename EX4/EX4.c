#include <stdio.h>
#include <string.h>

#define MAX_EMAIL 100

void readLine(const char prompt[], char buffer[], int size)
{
    printf("%s", prompt);
    if (fgets(buffer, size, stdin) == NULL)
        buffer[0] = '\0';
    buffer[strcspn(buffer, "\n")] = '\0';
}

void safeAppend(char destination[], const char source[], int size)
{
    int space = size - (int)strlen(destination) - 1;

    if (space > 0)
        strncat(destination, source, space);
}

int main(void)
{
    char greeting[50];
    char body[100];
    char closing[50];
    char email[MAX_EMAIL] = "";

    readLine("Enter greeting: ", greeting, sizeof(greeting));
    readLine("Enter body message: ", body, sizeof(body));
    readLine("Enter closing: ", closing, sizeof(closing));

    strcat(email, greeting);
    safeAppend(email, " ", MAX_EMAIL);
    safeAppend(email, body, MAX_EMAIL);
    safeAppend(email, " ", MAX_EMAIL);
    safeAppend(email, closing, MAX_EMAIL);

    printf("%s\n", email);

    return 0;
}

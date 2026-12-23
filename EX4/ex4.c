#include <stdio.h>
#include <string.h>

#define EMAIL_SIZE 100

// Appends text to dest without ever going past the buffer size
void safeAppend(char dest[], int destSize, const char text[])
{
    int remaining = destSize - (int)strlen(dest) - 1;   // -1 for '\0'
    if (remaining > 0)
        strncat(dest, text, remaining);
}

int main()
{
    char greeting[] = "Hello,";
    char body[]     = "Your order has been shipped.";
    char closing[]  = "Regards, XYZ Company";

    char email[EMAIL_SIZE];
    strcpy(email, greeting);          // safe: starts empty, greeting is short

    safeAppend(email, EMAIL_SIZE, " ");
    safeAppend(email, EMAIL_SIZE, body);
    safeAppend(email, EMAIL_SIZE, " ");
    safeAppend(email, EMAIL_SIZE, closing);

    printf("\"%s\"\n", email);

    return 0;
}

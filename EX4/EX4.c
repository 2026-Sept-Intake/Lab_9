#include <stdio.h>
#include <string.h>

#define PART 100
#define EMAIL 200

void readLine(char str[], int size)
{
    int ch;
    if (fgets(str, size, stdin) == NULL)
    {
        str[0] = '\0';
        return;
    }
    if (strchr(str, '\n') == NULL)
        while ((ch = getchar()) != '\n' && ch != EOF)
            ;
    str[strcspn(str, "\n")] = '\0';
}

void append(char email[], char part[])
{
    size_t space = EMAIL - strlen(email) - 1;

    if (strlen(part) <= space)
        strcat(email, part);
    else
        strncat(email, part, space);
}

int main(void)
{
    char greeting[PART], body[PART], closing[PART];
    char email[EMAIL] = "";

    printf("Enter greeting: ");
    readLine(greeting, sizeof(greeting));
    printf("Enter body: ");
    readLine(body, sizeof(body));
    printf("Enter closing: ");
    readLine(closing, sizeof(closing));

    append(email, greeting);
    append(email, " ");
    append(email, body);
    append(email, " ");
    append(email, closing);

    printf("%s\n", email);
    return 0;
}

#include <stdio.h>
#include <string.h>

// Read a line safely and remove the '\n'
void readLine(char text[], int size) {
    fgets(text, size, stdin);
    text[strcspn(text, "\n")] = '\0';
}

int main() {
    char greeting[50], body[100], closing[50];
    char email[150] = "";                 // final email, starts empty

    printf("Greeting: ");
    readLine(greeting, sizeof(greeting));
    printf("Body: ");
    readLine(body, sizeof(body));
    printf("Closing: ");
    readLine(closing, sizeof(closing));

    // strncat adds at most N characters.
    // N = space left in email (size - current length - 1 for '\0')
    strncat(email, greeting, sizeof(email) - strlen(email) - 1);
    strncat(email, " ",      sizeof(email) - strlen(email) - 1);
    strncat(email, body,     sizeof(email) - strlen(email) - 1);
    strncat(email, " ",      sizeof(email) - strlen(email) - 1);
    strncat(email, closing,  sizeof(email) - strlen(email) - 1);

    printf("\"%s\"\n", email);
    return 0;
}

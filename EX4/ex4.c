#include <stdio.h>
#include <string.h>

#define EMAIL_SIZE 100
#define PART_SIZE 50


void safeAppend(char dest[], const char src[], int size) {
    int space = size - strlen(dest) - 1;
    if (space > 0) {
        strncat(dest, src, space);
    }
}

int main() {
    char greeting[PART_SIZE], body[PART_SIZE], closing[PART_SIZE];
    char email[EMAIL_SIZE] = "";     

    printf("Enter greeting: ");
    fgets(greeting, sizeof(greeting), stdin);
    greeting[strcspn(greeting, "\n")] = '\0';

    printf("Enter body message: ");
    fgets(body, sizeof(body), stdin);
    body[strcspn(body, "\n")] = '\0';

    printf("Enter closing: ");
    fgets(closing, sizeof(closing), stdin);
    closing[strcspn(closing, "\n")] = '\0';

    safeAppend(email, greeting, EMAIL_SIZE);
    safeAppend(email, " ", EMAIL_SIZE);
    safeAppend(email, body, EMAIL_SIZE);
    safeAppend(email, " ", EMAIL_SIZE);
    safeAppend(email, closing, EMAIL_SIZE);

    printf("\nEmail: %s\n", email);

    return 0;
}

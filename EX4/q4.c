#include <stdio.h>
#include <string.h>

#define MAX 200

int main(void) {
    char greeting[] = "Hello,";
    char body[]     = "Your order has been shipped.";
    char closing[]  = "Regards, XYZ Company";
    char email[MAX] = "";

    /* strcat is safe here: the buffer starts empty and the greeting is short */
    strcat(email, greeting);

    /* strncat: copy at most the space left, leaving room for '\0' */
    strncat(email, " ", MAX - strlen(email) - 1);
    strncat(email, body, MAX - strlen(email) - 1);
    strncat(email, " ", MAX - strlen(email) - 1);
    strncat(email, closing, MAX - strlen(email) - 1);

    printf("\"%s\"\n", email);
    return 0;
}

#include <stdio.h>
#include <string.h>

int main() {
    char email[200] = "Hello,";
    char body[] = " Your order has been shipped.";
    char closing[] = " Regards, XYZ Company";

    strncat(email, body, sizeof(email) - strlen(email) - 1);
    strncat(email, closing, sizeof(email) - strlen(email) - 1);

    printf("Email:\n%s\n", email);

    return 0;
}

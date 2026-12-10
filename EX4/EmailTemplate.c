#include <stdio.h>
#include <string.h>

int main()
{
    char greeting[] = "Hello,";
    char body[] = "Your order has been shipped.";
    char closing[] = "Regards, XYZ Company";
    char email[100] = "";

    strcat(email, greeting);
    strcat(email, " ");

    strncat(email, body, sizeof(email) - strlen(email) - 1);

    strncat(email, " ", sizeof(email) - strlen(email) - 1);

    strncat(email, closing, sizeof(email) - strlen(email) - 1);

    printf("%s\n", email);

    return 0;
}

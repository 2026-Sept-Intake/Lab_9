#include <stdio.h>
#include <string.h>

#define MAX_EMAIL_SIZE 200

int main()
{
    char greeting[] = "Hello,";
    char body[] = "Your order has been shipped.";
    char closing[] = "Regards, XYZ Company";
    
    char emailTemplate[MAX_EMAIL_SIZE] = "";

    strncat(emailTemplate, greeting, MAX_EMAIL_SIZE - strlen(emailTemplate) - 1);
    strncat(emailTemplate, " ", MAX_EMAIL_SIZE - strlen(emailTemplate) - 1);

    strncat(emailTemplate, body, MAX_EMAIL_SIZE - strlen(emailTemplate) - 1);
    strncat(emailTemplate, " ", MAX_EMAIL_SIZE - strlen(emailTemplate) - 1);

    strncat(emailTemplate, closing, MAX_EMAIL_SIZE - strlen(emailTemplate) - 1);

    printf("Output: \"%s\"\n", emailTemplate);

    return 0;
}


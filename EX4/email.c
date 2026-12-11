#include <stdio.h>
#include <string.h>

#define MAX 100

int main() {
    
    char greeting[] = "Hello,";
    char body[] = "Your order has been shipped.";
    char closing[] = "Regards, XYZ Company";

    
    char email[MAX] = "";

    
    strncat(email, greeting, MAX - strlen(email) - 1);

    
    strncat(email, " ", MAX - strlen(email) - 1);
    strncat(email, body, MAX - strlen(email) - 1);

    
    strncat(email, " ", MAX - strlen(email) - 1);
    strncat(email, closing, MAX - strlen(email) - 1);

    
    printf("Output: \"%s\"\n", email);

    return 0;
}

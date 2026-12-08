#include <stdio.h>
#include <string.h>
void readLine(char *buf, int size){ fgets(buf, size, stdin); buf[strcspn(buf, "\n")]='\0'; }
void safeCat(char *dest, size_t destSize, const char *src){
    size_t remaining = destSize - strlen(dest) - 1;
    strncat(dest, src, remaining);
}
int main(void){
    char greeting[100], body[200], closing[100], email[300]="";

    printf("Greeting: "); readLine(greeting, sizeof greeting);

    printf("Body: ");     readLine(body, sizeof body);

    printf("Closing: ");  readLine(closing, sizeof closing);

    safeCat(email, sizeof email, greeting);
    safeCat(email, sizeof email, " ");
    safeCat(email, sizeof email, body);
    safeCat(email, sizeof email, " ");
    safeCat(email, sizeof email, closing);

    printf("%s\n", email);

    return 0;
}

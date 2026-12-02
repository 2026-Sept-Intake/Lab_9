#include <stdio.h>
#include <ctype.h>
#include <string.h>

void formatName(char *s) {
    for (int i = 0; s[i] != '\0'; i++) {
        if (i == 0)
            s[i] = toupper((unsigned char)s[i]);
        else
            s[i] = tolower((unsigned char)s[i]);
    }
}

int main(void) {
    char line[100];
    char first[50] = "";
    char last[50] = "";

    printf("Enter name: ");
    fgets(line, sizeof(line), stdin);

    int n = sscanf(line, "%49s %49s", first, last);

    if (n < 2) {
        strcpy(last, "N/A");
    } else {
        formatName(last);
    }
    formatName(first);

    printf("Output: %s %s\n", first, last);
    return 0;
}

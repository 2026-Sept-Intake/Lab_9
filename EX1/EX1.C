#include <stdio.h>
#include <string.h>
#include <ctype.h>

void formatWord(char str[]) {
    if (strlen(str) > 0) {
        str[0] = toupper(str[0]);
        for (int i = 1; str[i] != '\0'; i++) {
            str[i] = tolower(str[i]);
        }
    }
}

int main() {
    char input[100];
    char firstName[50] = "";
    char lastName[50] = "";

    printf("Enter customer name: ");
    fgets(input, sizeof(input), stdin);
    input[strcspn(input, "\n")] = '\0';

    int count = sscanf(input, "%49s %49s", firstName, lastName);

    if (count >= 1) {
        formatWord(firstName);
    }

    if (count == 2) {
        formatWord(lastName);
    } else {
        strcpy(lastName, "N/A");
    }

    printf("%s %s\n", firstName, lastName);

    return 0;
}

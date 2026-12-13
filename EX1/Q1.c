#include <stdio.h>
#include <string.h>
#include <ctype.h>

void formatName(char name[]) {
    name[0] = toupper(name[0]);

    for (int i = 1; name[i] != '\0'; i++) {
        name[i] = tolower(name[i]);
    }
}

int main() {
    char input[100];
    char first[50];
    char last[50] = "N/A";

    printf("Enter customer name: ");
    fgets(input, sizeof(input), stdin);

    int count = sscanf(input, "%49s %49s", first, last);

    if (count < 1) {
        return 1;
    }

    formatName(first);

    if (count == 2) {
        formatName(last);
    }

    printf("%s %s\n", first, last);

    return 0;
}

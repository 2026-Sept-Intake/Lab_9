#include <stdio.h>
#include <string.h>
#include <ctype.h>

void formatName(char name[]) {
    int i;
    if (name[0] != '\0') {
        name[0] = toupper((unsigned char)name[0]);
    }
    for (i = 1; name[i] != '\0'; i++) {
        name[i] = tolower((unsigned char)name[i]);
    }
}

int main() {
    char line[100];
    char first[50], last[50];
    int count;

    printf("Enter customer name: ");
    fgets(line, sizeof(line), stdin);

    count = sscanf(line, "%49s %49s", first, last);

    if (count < 1) {
        printf("No name entered.\n");
        return 1;
    }

    formatName(first);

    if (count == 1) {
        strcpy(last, "N/A");    
    } else {
        formatName(last);
    }

    printf("Output: %s %s\n", first, last);

    return 0;
}

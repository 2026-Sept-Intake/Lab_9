#include <stdio.h>
#include <string.h>
#include <ctype.h>

void formatName(char *name) {
    int len = strlen(name);
    int capitalizeNext = 1;

    for (int i = 0; i < len; i++) {
        if (name[i] == ' ') {
            capitalizeNext = 1;
        } else if (capitalizeNext) {
            name[i] = toupper(name[i]);
            capitalizeNext = 0;
        } else {
            name[i] = tolower(name[i]);
        }
    }
}

int main(void) {
    char first[50], last[50], fullName[101];

    printf("Enter first name: ");
    scanf("%49s", first);

    printf("Enter last name (press Enter to skip): ");
    getchar();                     
    if (fgets(last, sizeof(last), stdin) != NULL) {
        last[strcspn(last, "\n")] = '\0';
    }

    if (strlen(last) == 0) {
        strcpy(last, "N/A");
    }

   
    formatName(first);
    formatName(last);

    snprintf(fullName, sizeof(fullName), "%s %s", first, last);
    printf("Output: %s\n", fullName);

    return 0;
}

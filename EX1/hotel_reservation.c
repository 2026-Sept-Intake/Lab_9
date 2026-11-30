#include <stdio.h>

int main(void) {
    char line[100];
    char first[50] = "";
    char last[50] = "N/A"; //when no last name is given
    int hasLast = 0;
    int i = 0, j = 0;

    printf("Enter name: ");
    scanf("%99[^\n]", line);

    // read first name
    while (line[i] != ' ' && line[i] != '\0') {
        first[j] = line[i];
        i++;
        j++;
    }
    first[j] = '\0';

    // skip spaces between names
    while (line[i] == ' ') {
        i++;
    }

    // read last name (if any)
    if (line[i] != '\0') {
        hasLast = 1;
        j = 0;
        while (line[i] != ' ' && line[i] != '\0') {
            last[j] = line[i];
            i++;
            j++;
        }
        last[j] = '\0';
    }

    // format first name: first letter capital, rest lowercase
    for (i = 0; first[i] != '\0'; i++) {
        if (i == 0) {
            if (first[i] >= 'a' && first[i] <= 'z')
                first[i] = first[i] - 32;
        } else {
            if (first[i] >= 'A' && first[i] <= 'Z')
                first[i] = first[i] + 32;
        }
    }

    // format last name only if the user gave one (so "N/A" stays as is)
    if (hasLast) {
        for (i = 0; last[i] != '\0'; i++) {
            if (i == 0) {
                if (last[i] >= 'a' && last[i] <= 'z')
                    last[i] = last[i] - 32;
            } else {
                if (last[i] >= 'A' && last[i] <= 'Z')
                    last[i] = last[i] + 32;
            }
        }
    }

    printf("Output: %s %s\n", first, last);
    return 0;
}

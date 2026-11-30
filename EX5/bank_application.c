#include <stdio.h>
#include <string.h>   // only for strcspn

#define SIZE 100

int main(void)
{
    char line[SIZE];
    char name[SIZE];
    char account[SIZE];
    int i = 0, j = 0;

    printf("Enter name and account number: ");

    // fgets reads at most SIZE - 1 characters, so no buffer overflow
    if (fgets(line, sizeof(line), stdin) == NULL) {
        printf("Error reading input.\n");
        return 1;
    }

    // remove the '\n' that fgets keeps: strcspn gives the index of '\n'
    // (or the length of the string if there is no '\n')
    line[strcspn(line, "\n")] = '\0';

    // split the line at the comma
    while (line[i] != ',' && line[i] != '\0') {
        name[i] = line[i];
        i++;
    }
    name[i] = '\0';

    if (line[i] == ',') {
        i++;                        // skip the comma
    }
    while (line[i] == ' ') {
        i++;                        // skip spaces after the comma
    }

    while (line[i] != '\0') {
        account[j] = line[i];
        i++;
        j++;
    }
    account[j] = '\0';

    printf("Name: %s, Account Number: %s\n", name, account);
    return 0;
}


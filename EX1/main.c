#include <ctype.h>
#include <stdio.h>
#include <string.h>

int main(void)
{
    char name[128];
    char *first_end;
    char *last_name;
    size_t name_length;
    int character;
    int start_of_word = 1;

    printf("Enter customer name: ");
    if (fgets(name, sizeof(name), stdin) == NULL) {
        fprintf(stderr, "Error: Could not read the customer name.\n");
        return 1;
    }

    if (strchr(name, '\n') == NULL && !feof(stdin)) {
        while ((character = getchar()) != '\n' && character != EOF) {
        }
        fprintf(stderr, "Error: Customer name exceeds the input limit.\n");
        return 1;
    }

    name[strcspn(name, "\n")] = '\0';

    while (isspace((unsigned char)name[0])) {
        memmove(name, name + 1, strlen(name));
    }

    name_length = strlen(name);
    while (name_length > 0 && isspace((unsigned char)name[name_length - 1])) {
        name[--name_length] = '\0';
    }

    if (name[0] == '\0') {
        fprintf(stderr, "Error: Customer name cannot be empty.\n");
        return 1;
    }

    first_end = name;
    while (*first_end != '\0' && !isspace((unsigned char)*first_end)) {
        first_end++;
    }

    last_name = first_end;
    while (isspace((unsigned char)*last_name)) {
        last_name++;
    }

    for (char *character = name; *character != '\0'; character++) {
        if (isspace((unsigned char)*character)) {
            start_of_word = 1;
        } else {
            *character = (char)(start_of_word
                ? toupper((unsigned char)*character)
                : tolower((unsigned char)*character));
            start_of_word = 0;
        }
    }

    if (*last_name == '\0') {
        printf("%s N/A\n", name);
    } else {
        printf("%s\n", name);
    }

    return 0;
}

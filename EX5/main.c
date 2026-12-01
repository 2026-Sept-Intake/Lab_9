#include <ctype.h>
#include <stdio.h>
#include <string.h>

#define INPUT_SIZE 256
#define NAME_SIZE 128
#define ACCOUNT_SIZE 64

static char *trim_whitespace(char *text)
{
    char *end;

    while (isspace((unsigned char)*text)) {
        text++;
    }
    end = text + strlen(text);
    while (end > text && isspace((unsigned char)end[-1])) {
        *--end = '\0';
    }
    return text;
}

int main(void)
{
    char input[INPUT_SIZE];
    char name[NAME_SIZE];
    char account_number[ACCOUNT_SIZE];
    char *separator;
    char *name_input;
    char *account_input;
    size_t name_length;
    size_t account_length;

    printf("Enter name and account number (name, number): ");
    if (fgets(input, sizeof(input), stdin) == NULL) {
        fprintf(stderr, "Error: Could not read account details.\n");
        return 1;
    }

    if (strchr(input, '\n') == NULL && !feof(stdin)) {
        int character;
        while ((character = getchar()) != '\n' && character != EOF) {
        }
        fprintf(stderr, "Error: Account details exceed the input limit.\n");
        return 1;
    }
    input[strcspn(input, "\n")] = '\0';

    separator = strrchr(input, ',');
    if (separator == NULL) {
        fprintf(stderr, "Error: Enter a comma between the name and number.\n");
        return 1;
    }
    *separator = '\0';
    name_input = trim_whitespace(input);
    account_input = trim_whitespace(separator + 1);
    name_length = strlen(name_input);
    account_length = strlen(account_input);

    if (name_length == 0 || account_length == 0 ||
        name_length >= sizeof(name) ||
        account_length >= sizeof(account_number)) {
        fprintf(stderr, "Error: Name or account number is empty or too long.\n");
        return 1;
    }

    strcpy(name, name_input);
    strcpy(account_number, account_input);
    printf("Name: %s, Account Number: %s\n", name, account_number);
    return 0;
}

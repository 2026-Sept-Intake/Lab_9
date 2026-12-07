#include <stdio.h>
#include <string.h>

#define INPUT_SIZE 128
#define NAME_SIZE 20
#define DATE_SIZE 11

static int read_line(const char *prompt, char *buffer, size_t capacity)
{
    size_t length;
    int character;

    printf("%s", prompt);
    if (fgets(buffer, (int)capacity, stdin) == NULL) {
        return -1;
    }

    length = strcspn(buffer, "\n");
    if (buffer[length] == '\n') {
        buffer[length] = '\0';
        return 1;
    }

    if (feof(stdin)) {
        return 1;
    }

    while ((character = getchar()) != '\n' && character != EOF) {
    }
    return 0;
}

int main(void)
{
    char name_input[INPUT_SIZE];
    char date_input[INPUT_SIZE];
    char name[NAME_SIZE];
    char date_of_birth[DATE_SIZE];

    for (;;) {
        int name_status = read_line("Patient name: ", name_input,
                                    sizeof(name_input));
        int date_status = read_line("Date of birth (YYYY-MM-DD): ", date_input,
                                    sizeof(date_input));

        if (name_status == -1 || date_status == -1) {
            fprintf(stderr, "Error: Could not read patient data.\n");
            return 1;
        }
        if (name_status == 0 || date_status == 0) {
            fprintf(stderr, "Error: Input is too long or could not be read.\n");
            continue;
        }

        if (strlen(name_input) >= sizeof(name) ||
            strlen(date_input) >= sizeof(date_of_birth)) {
            printf("Error: Input exceeds buffer size. Please try again.\n");
            continue;
        }

        strncpy(name, name_input, sizeof(name) - 1);
        name[sizeof(name) - 1] = '\0';
        strncpy(date_of_birth, date_input, sizeof(date_of_birth) - 1);
        date_of_birth[sizeof(date_of_birth) - 1] = '\0';
        printf("Data saved successfully.\n");
        return 0;
    }
}

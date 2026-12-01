#include <stdio.h>
#include <string.h>

#define INPUT_SIZE 128
#define EMAIL_SIZE 256

static int read_line(const char *prompt, char *buffer, size_t capacity)
{
    size_t length;
    int character;

    printf("%s", prompt);
    if (fgets(buffer, (int)capacity, stdin) == NULL) {
        return 0;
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

static int append_limited(char *destination, size_t capacity,
                          const char *text, int add_space)
{
    size_t used = strlen(destination);
    size_t needed = strlen(text) + (add_space ? 1U : 0U);

    if (needed >= capacity - used) {
        return 0;
    }

    if (add_space) {
        strncat(destination, " ", capacity - used - 1);
        used++;
    }
    strncat(destination, text, capacity - used - 1);
    return 1;
}

int main(void)
{
    char greeting[INPUT_SIZE];
    char body[INPUT_SIZE];
    char closing[INPUT_SIZE];
    char email[EMAIL_SIZE] = "";

    if (!read_line("Greeting: ", greeting, sizeof(greeting)) ||
        !read_line("Body: ", body, sizeof(body)) ||
        !read_line("Closing: ", closing, sizeof(closing))) {
        fprintf(stderr, "Error: Input is too long or could not be read.\n");
        return 1;
    }

    if (!append_limited(email, sizeof(email), greeting, 0) ||
        !append_limited(email, sizeof(email), body, 1) ||
        !append_limited(email, sizeof(email), closing, 1)) {
        fprintf(stderr, "Error: Email exceeds the maximum message size.\n");
        return 1;
    }

    printf("%s\n", email);
    return 0;
}

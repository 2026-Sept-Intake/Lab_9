#include <stdio.h>   
#include <string.h> 

#define PART_SIZE 100   // Max Size for Each Individual Email Part
#define EMAIL_SIZE 320  // Max Size for the Combined Email String

// Helper to Read a Line Safely with fgets and strip Trailing Newline
static int read_line(char *buf, size_t size, const char *prompt) {
    printf("%s", prompt);
    if (fgets(buf, (int)size, stdin) == NULL) {
        return 0;
    }
    buf[strcspn(buf, "\n")] = '\0'; // Replace '\n' With Null Terminator 
    return 1;
}

// Safely Append src into dest of Total Capacity dest_size
static void safe_append(char *dest, const char *src, size_t dest_size) {
    size_t used = strlen(dest);
    if (used + 1 < dest_size) {
        size_t max_add = dest_size - used - 1;
        strncat(dest, src, max_add);
    }
}

int main(void) {
    char greeting[PART_SIZE];  // Stores the Email Greeting
    char body[PART_SIZE];  // Stores the Main Body Message
    char closing[PART_SIZE];  // Stores the Email Closing
    char email[EMAIL_SIZE] = "";  // Initialize as an Empty C String

    // Read the Three Email Components Safely
    if (!read_line(greeting, sizeof(greeting), "Enter Greeting: ") ||
        !read_line(body, sizeof(body), "Enter Body Message: ") ||
        !read_line(closing, sizeof(closing), "Enter Closing: ")) {
        return 1;
    }

    // Concatenate Greeting, Space, Body, Space, and Closing Safely
    safe_append(email, greeting, sizeof(email));
    safe_append(email, " ", sizeof(email));
    safe_append(email, body, sizeof(email));
    safe_append(email, " ", sizeof(email));
    safe_append(email, closing, sizeof(email));

    // Print the Final Formatted Email Template
    printf("\"%s\"\n", email);

    return 0;
}

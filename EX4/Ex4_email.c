#include <stdio.h>
#include <string.h>

#define MAX_PART 100
#define MAX_EMAIL 200

// Removes the trailing newline left by fgets()
void stripNewline(char str[]) {
    str[strcspn(str, "\n")] = '\0';
}

// Safely appends src to dest without overflowing destSize
void safeConcat(char dest[], size_t destSize, const char src[]) {
    size_t currentLen = strlen(dest);

    // Leave 1 byte reserved for the '\0' null terminator
    if (destSize > 0 && currentLen < destSize - 1) {
        size_t remaining = destSize - currentLen - 1;
        strncat(dest, src, remaining);
    }
}

int main(void) {
    char greeting[MAX_PART];
    char body[MAX_PART];
    char closing[MAX_PART];
    char email[MAX_EMAIL] = ""; // Must start empty so strncat starts at index 0

    printf("Enter greeting: ");
    fgets(greeting, sizeof(greeting), stdin);
    stripNewline(greeting);

    printf("Enter body message: ");
    fgets(body, sizeof(body), stdin);
    stripNewline(body);

    printf("Enter closing: ");
    fgets(closing, sizeof(closing), stdin);
    stripNewline(closing);

    // Concatenate all parts with spaces while preventing buffer overflow
    safeConcat(email, sizeof(email), greeting);
    safeConcat(email, sizeof(email), " ");
    safeConcat(email, sizeof(email), body);
    safeConcat(email, sizeof(email), " ");
    safeConcat(email, sizeof(email), closing);

    printf("Generated Email: %s\n", email);

    return 0;
}

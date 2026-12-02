#include <stdio.h>   
#include <string.h>  
#include <ctype.h>   

#define LINE_SIZE 160  // Maximum Size for the Full Input Line
#define FIELD_SIZE 80  // Maximum Size for Name and Account Number

// Trim Leading and Trailing Whitespace in Place
static void trim_whitespace(char *str) {
    size_t len = strlen(str);
    while (len > 0 && isspace((unsigned char)str[len - 1])) {
        str[--len] = '\0';  // Trim Trailing Whitespace
    }

    size_t start = 0;
    while (str[start] != '\0' && isspace((unsigned char)str[start])) {
        start++;  // Count Leading Whitespace Characters
    }

    if (start > 0) {
	// Shift Remaining Characters Left to Remove Leading Spaces
        memmove(str, str + start, len - start + 1);
    }
}

int main(void) {
    char line[LINE_SIZE];  // Buffer for the Entire Input Line
    char name[FIELD_SIZE];  // Buffer for the Customer's Name
    char account[FIELD_SIZE];  // Buffer for the Account Number

    // Prompt User and Read Full Line Safely without Buffer Overflow
    printf("Enter Customer Details (Name, Account Number): ");
    if (fgets(line, sizeof(line), stdin) == NULL) {
        return 1;
    }

    // Remove Trailing Newline Character
    line[strcspn(line, "\n")] = '\0';

    // Locate Comma Separating Name and Account Number
    char *comma = strchr(line, ',');
    if (comma == NULL) {
        printf("Invalid Format. Expected: Name, Account Number\n");
        return 1;
    }

    // Copy Substring before Comma into Name while Respecting buffer Bounds
    size_t name_len = (size_t)(comma - line);
    if (name_len >= sizeof(name)) {
        name_len = sizeof(name) - 1;
    }
    memcpy(name, line, name_len);
    name[name_len] = '\0';

    // Copy substring after comma into Account with Bounded Formatting
    snprintf(account, sizeof(account), "%s", comma + 1);

    // Clean Extra Spaces Around Both Parsed Fields
    trim_whitespace(name);
    trim_whitespace(account);

    // Ensure Neither Field is Empty after Trimming
    if (name[0] == '\0' || account[0] == '\0') {
        printf("Invalid Format. Both Name and Account Number are Required.\n");
        return 1;
    }

    // Display Formatted Customer Account Details
    printf("Name: %s, Account Number: %s\n", name, account);

    return 0;
}

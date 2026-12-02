#include <stdio.h>   
#include <string.h> 
#include <ctype.h>

#define NUM_PRODUCTS 3  // Total Number of Products in the Catalog
#define NAME_SIZE 100  // Maximum Character Length for Product Names and Search Query

// All Characters Convert to Lowercase
static void to_lower_str(char *dest, const char *src, size_t dest_size) {
    size_t i = 0;
    while (src[i] != '\0' && i + 1 < dest_size) {
        dest[i] = (char)tolower((unsigned char)src[i]);
        i++;
    }
    dest[i] = '\0';
}
int main(void) {
    // 2D Array Holding the List of Available Product Names
    char catalog[NUM_PRODUCTS][NAME_SIZE] = {
        "Camera",
        "Camp Stove",
        "Candle"
    };
    char query[NAME_SIZE];  // Buffer to Store the User's Search Keyword
    char lower_query[NAME_SIZE];  // For Lowercase Search Keyword
    char lower_item[NAME_SIZE];   // For Lowercased Catalog Product Name
    int found = 0;  // Flag to Track Whether at least One Match is Found

    // Prompt User and Read Search Term Safely
    printf("Enter Search Keyword: ");
    if (fgets(query, sizeof(query), stdin) == NULL) {
        return 1;
    }

    // Remove Trailing Newline Character
    query[strcspn(query, "\n")] = '\0';

    // Normalize Search Keyword to Lowercase for Case-insensitive Matching
    to_lower_str(lower_query, query, sizeof(lower_query));

    // Search Catalog for Substring Matches
    for (int i = 0; i < NUM_PRODUCTS; i++) {
        to_lower_str(lower_item, catalog[i], sizeof(lower_item));
        if (strstr(lower_item, lower_query) != NULL) {
            printf("Found: %s\n", catalog[i]);
            found = 1;
        }
    }

    // Inform the User If No Product Matched the Search Keyword
    if (!found) {
        printf("No matching products found.\n");
    }

    return 0;
}

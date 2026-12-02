#include <stdio.h>
#include <string.h>
#include <ctype.h>
#define SIZE 100  // Maximum Buffer Size for the Customer Name String

int main(void){
        char name[SIZE];  // Buffer to Hold the Entered Customer Name
        int i, space = -1;  // Loop Index 'i' and Index of Space between Names

	// Prompt User and Read Full Line Safely into 'name'
        printf("Enter Customer's Name (Enter as a First Name and Last Name): ");
        fgets(name, sizeof(name), stdin); 

	// Replace Trailing Newline Character with Null Terminator
        name[strcspn(name, "\n")] = '\0';

	// Capitalize the First Character of the First Name
        name[0] = (char)toupper((unsigned char)name[0]);

	// Convert Remaining Characters of the First Name to Lowercase
        for(i = 1; name[i] != ' ' && name[i] != '\0'; i++){
                name[i] = (char)tolower((unsigned char)name[i]);
        }

	// Check If a Last Name Follows the Space
        if(name[i] == ' ' && name[i + 1] != '\0'){
                space = i;

		// Capitalize the First Character of the Last Name
                name[space + 1] = (char)toupper((unsigned char)name[space + 1]);

		// Convert Remaining Characters of the Last Name to Lowercase
                for(i = space + 2; name[i] != '\0'; i++){
                        name[i] = (char)tolower((unsigned char)name[i]);
                }
        }
        else{
		// Default Missing Last Name to "N/A"
                strcat(name, " N/A");
        }

	// Display the Formatted Customer Name
        printf("Customer Name: %s\n", name);

        return 0;
}

#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char name[100];
    int i, space = -1;

    printf("Enter customer name: ");
    fgets(name, sizeof(name), stdin);  

    name[strcspn(name, "\n")] = '\0';

    name[0] = toupper(name[0]);  // Capitalize first letter

    // Format first name
    for (i = 1; name[i] != ' ' && name[i] != '\0'; i++) {
	    name[i] = tolower(name[i]);
    }

    if (name[i] == ' ' && name[i + 1] != '\0') {
	    space = i;

	    // Capitalizing first letter of last name
	    name[space + 1] = toupper(name[space + 1]);

            // Making other letters lowercase
	    for (i = space + 2; name[i] != '\0'; i++) {
		    name[i] = tolower(name[i]);
	    }
    }
    else { 
	strcat(name, " N/A");
    }
    
    printf("Customer Name: %s\n", name);

    return 0;
        
}

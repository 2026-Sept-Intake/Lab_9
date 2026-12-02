#include <stdio.h>
#include <string.h>
#define ID_SIZE 50  // Maximum Capacity for the Extracted order_id Buffer

int main(void) {
    char receipt[] = "OrderID: #12345, Date: 2024-01-15";  // Sample Receipt String
    char order_id[ID_SIZE];  // Buffer to Hold Extracted order_id
    int i, start = -1, end = -1, length;  // Loop Index, Slice Bounds, and Length

    // Find '#' in the Receipt String and Record Index Immediately after it
    for (i = 0; receipt[i] != '\0'; i++) {
        if (receipt[i] == '#') {
            start = i + 1;
            break;
        }
    }

    // Find Comma after Start to Mark the End of the order_id
    if (start != -1) {
        for (i = start; receipt[i] != '\0'; i++) {
            if (receipt[i] == ',') {
                end = i;
                break;
            }
        }
        // If No Comma was Found, Read Up to the End of the String
        if (end == -1) {
            end = (int)strlen(receipt);
        }
    }

    // Extract order_id Safely when Valid Start and End Positions Exist
    if (start != -1 && end >= start) {
        length = end - start;

	// Ensure We never Overflow order_id Buffer
        if (length >= (int)sizeof(order_id)) {
            length = (int)sizeof(order_id) - 1;
        }

	// Copy Substring and Explicitly Add Null Terminator
        strncpy(order_id, &receipt[start], (size_t)length);
        order_id[length] = '\0';

	// Display Extracted order_id
        printf("Order ID: %s\n", order_id);
	} else {
		// Inform the User if no Valid order_id could be Extracted
		printf("Order ID was not Found.\n");
	}

    return 0;
}

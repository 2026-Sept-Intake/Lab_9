#include <stdio.h>
#include <string.h>

int main() {
    char receipt[] = "OrderID: #12345, Date: 2024-01-15";
    char id[20];

    char *hash  = strchr(receipt, '#');   // pointer to '#'
    char *comma = strchr(receipt, ',');   // pointer to ','

    if (hash == NULL || comma == NULL) {
        printf("Invalid receipt\n");
        return 1;
    }

    int length = comma - (hash + 1);      // number of characters between # and ,

    strncpy(id, hash + 1, length);        // copy only the ID part
    id[length] = '\0';                    // strncpy does not add '\0', so add it

    printf("Order ID: %s\n", id);
    return 0;
}

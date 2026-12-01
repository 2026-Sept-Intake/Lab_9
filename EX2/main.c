#include <stdio.h>
#include <string.h>

int main(void)
{
    char receipt[256];
    char order_id[64];
    char *id_start;
    char *id_end;
    size_t id_length;

    printf("Enter receipt: ");
    if (fgets(receipt, sizeof(receipt), stdin) == NULL) {
        fprintf(stderr, "Error: Could not read the receipt.\n");
        return 1;
    }

    if (strchr(receipt, '\n') == NULL && !feof(stdin)) {
        int character;
        while ((character = getchar()) != '\n' && character != EOF) {
        }
        fprintf(stderr, "Error: Receipt exceeds the input limit.\n");
        return 1;
    }

    receipt[strcspn(receipt, "\n")] = '\0';
    id_start = strchr(receipt, '#');
    if (id_start == NULL) {
        fprintf(stderr, "Error: Receipt does not contain an order ID.\n");
        return 1;
    }

    id_start++;
    id_end = id_start;
    while (*id_end != '\0' && *id_end != ',' && *id_end != ' ' &&
           *id_end != '\t') {
        id_end++;
    }

    id_length = (size_t)(id_end - id_start);
    if (id_length == 0 || id_length >= sizeof(order_id)) {
        fprintf(stderr, "Error: Order ID is empty or too long.\n");
        return 1;
    }

    strncpy(order_id, id_start, id_length);
    order_id[id_length] = '\0';
    printf("Order ID: %s\n", order_id);
    return 0;
}

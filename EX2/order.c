#include <stdio.h>
#include <string.h>

int main() {
    char receipt[] =("OrderID: #12345, Date: 2024-01-13");
    char orderID[20];

    
    char *begin = strchr(receipt, '#');

    if (begin != NULL)
    {
        begin++; 

        
        char *end = strchr(begin, ',');
        int length = (end != NULL) ? (end - begin) : strlen(begin);

        
        strncpy(orderID, begin, length);
        orderID[length] = '\0';

        printf("Order ID: %s\n", orderID);
    }
    else
    {
        printf("Order ID not found.\n");
    }

    return 0;
}

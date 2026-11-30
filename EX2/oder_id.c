#include <stdio.h>
#include <string.h>   // only for strncpy

int main(void) {
    char receipt[100];
    char orderId[20];
    int start = 0, end = 0;

    printf("Enter receipt: ");
    scanf("%99[^\n]", receipt);

    // find the position of '#'
    while (receipt[start] != '#' && receipt[start] != '\0') {
        start++;
    }

    // order ID starts right after '#'
    start++;

    // order ID ends at ','
    end = start;
    while (receipt[end] != ',' && receipt[end] != '\0') {
        end++;
    }

    // extract the portion using strncpy
    strncpy(orderId, &receipt[start], end - start);
    orderId[end - start] = '\0';   // strncpy does not add '\0' automatically

    printf("Order ID: %s\n", orderId);
    return 0;
}


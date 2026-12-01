
#include <stdio.h>
#include <string.h>

int main(void) {

    char receipt[100];
    char orderId[20];
    int start = 0, end = 0;

    printf("Enter receipt: ");
    scanf("%99[^\n]", receipt);

    while (receipt[start] != '#' && receipt[start] != '\0') {
        start++;
    }

    if (receipt[start] == '#') {
        start++;

        end = start;

        while (receipt[end] != ',' && receipt[end] != '\0') {
            end++;
        }

        strncpy(orderId, &receipt[start], end - start);
        orderId[end - start] = '\0';

        printf("Order ID: %s\n", orderId);
    } else {
        printf("Order ID not found.\n");
    }

    return 0;
}


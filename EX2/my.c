#include <stdio.h>
#include <string.h>

int main(void){
    char receipt[200], id[50];
   
    printf("Enter receipt: ");
    fgets(receipt, sizeof receipt, stdin);
    char *p = strchr(receipt, '#');
   
    if(!p){ printf("Order ID not found\n"); return 0; }
    p++; // skip '#'
    char *end = strchr(p, ',');
    size_t len = end ? (size_t)(end - p) : strlen(p);
   
    if(len && p[len-1]=='\n') len--;
    strncpy(id, p, len); id[len] = '\0';
   
    printf("Order ID: %s\n", id);
   
    return 0;
}

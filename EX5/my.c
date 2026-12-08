#include <stdio.h>
#include <string.h>

void readLine(char *buf, int size){
    fgets(buf, size, stdin);
    buf[strcspn(buf, "\n")] = '\0'; // remove trailing \n
}
int main(void){
    char name[100], acc[50];
    printf("Enter name: "); readLine(name, sizeof name);
    printf("Enter account number: "); readLine(acc, sizeof acc);
    printf("Name: %s, Account Number: %s\n", name, acc);

    return 0;
}

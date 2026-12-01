#include<stdio.h>
#include<string.h>
int main (void)
{
    char detail[50]={0};
    printf("Enter the account details\n");
    fgets(detail,sizeof(detail),stdin);
    detail[strcspn(detail,"\n")]='\0'; //changing the newline character to null
    int l=strcspn(detail,",");
    printf("Name: %.*s Account Number: %s\n",l+1,detail,&detail[l+2]); //printing upto l+1 in the detail array first then printing after l+1
    return 0;
}

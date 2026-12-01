#include<stdio.h>
#include<string.h>
#define email_len 256
int main (void)
{
    char greet[30]={0},body[150]={0},close[50]={0},email[email_len]={0}; //initializing every value in the arrays to null value
    printf("Enter the greeting\n");
    fgets(greet,sizeof(greet),stdin);
    greet[strcspn(greet,"\n")]='\0'; //changing new line to null value
    printf("Enter the body\n");
    fgets(body,sizeof(body),stdin);
    body[strcspn(body,"\n")]='\0';
    printf("Enter the closing\n");
    scanf("%49[^\n]",close); //inputing char until u hit enter
    strcat(email,greet); //adding the greet array to email array
    strncat(email," ",email_len - strlen(email)-1); //adding the space
    strncat(email,body,email_len - strlen(email)-1); // adding the body to the email array with secure buffer overflow
    strncat(email," ",email_len - strlen(email)-1);
    strncat(email,close,email_len - strlen(email)-1);
    printf("%s\n",email); 
    return 0;    
}

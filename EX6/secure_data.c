#include<stdio.h>
#include<string.h>
int main (void)
{
    char temp_rec[100]={0},temp_date[100]={0}; //temp arrays to store data after inputting
    char record[20]={0},date[15]={0}; //secure arrays
    while(1) //infinite loop until data saved successfully
    {
        printf("Enter the name\n");
        fgets(temp_rec,sizeof(temp_rec),stdin);
        temp_rec[strcspn(temp_rec,"\n")]='\0'; //changing newline charact to null charact
        printf("Enter the date\n");
        fgets(temp_date,sizeof(temp_date),stdin);
        temp_date[strcspn(temp_date,"\n")]='\0';
        if(strlen(temp_rec)>19 || strlen(temp_date)>14) //checking if the charaters inside the temp arrays are within the character limit of secure arrays
        {
            printf("Error: Input exceeds buffer size.\n");
        }
        else
        {
            strncpy(record, temp_rec, 19); //copying the temp data to secure arrays
            strncpy(date, temp_date, 14);
            break;
        }
    }
    printf("Data saved successfully.\n");
    return 0;
}

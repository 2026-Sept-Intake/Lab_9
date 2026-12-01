#include<stdio.h>
#include<string.h>
#include<ctype.h>
void lowcase(char dupe[][30], int result[3], char search[30]);
int main(void)
{
    char list[3][30] = {"Camera", "Camp Stove", "Candle"};
    int result[3] = {0}, i = 0;
    char search[30] = {0}, dupe[3][30] = {0}; //intilizing relevant arrays to 0 & dupe is used as a storage array to store the lowercase list array strings

    printf("Enter the search keyword\n");
    fgets(search, sizeof(search), stdin);
    search[strcspn(search, "\n")] = '\0'; //replace the newline to null
    for (int r = 0; r < 3; r++) 
    {
        strcpy(dupe[r], list[r]); //copying the strings
    }
    lowcase(dupe, result, search);
    if (result[0] != 0 || result[1] != 0 || result[2] != 0) 
    {
        printf("Products found: ");
        int first = 1; //to track the comma
        
        for (i = 0; i < 3; i++) 
	{
            if (result[i] != 0) 
	    {
                if (!first) 
		{
                    printf(", ");
                }
                printf("%s", list[i]);
                first = 0;
            }
        }
        printf("\n");
    } 
    else
    {
        printf("No Matches\n");
    }

    return 0;
}

void lowcase(char dupe[][30], int result[3], char search[30])
{
    for (int i = 0; i < 3; i++) 
    {
        for (int j = 0; dupe[i][j] != '\0'; j++) 
	{
            dupe[i][j] = tolower(dupe[i][j]);  //convert each product name to lowercase character by character
        }
        if (strstr(dupe[i], search) != NULL)
            result[i] = 1;
        else
            result[i] = 0;
    }
}


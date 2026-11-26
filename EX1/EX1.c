#include<stdio.h>
#include<string.h>
#include<ctype.h>

int main()
{	char name[100];
	char first_name[50], last_name[50];
	int i;

	printf("enter first name: ");
	fgets(name, sizeof(name), stdin);

    if (sscanf(name, "%49s %49s", first_name, last_name) < 2)
    {
        strcpy(last_name, "N/A");
    }

    for (i = 0; first_name[i] != '\0'; i++)
	
	{
        if (i == 0)
            first_name[i] = toupper((unsigned char)first_name[i]);
        else
            first_name[i] = tolower((unsigned char)first_name[i]);
   	 }
  	
    	if (strcmp(last_name, "N/A") != 0)
    {
        for (i = 0; last_name[i] != '\0'; i++)
        {
            if (i == 0)
                last_name[i] = toupper((unsigned char)last_name[i]);
            else
                last_name[i] = tolower((unsigned char)last_name[i]);
        }
    }
	
		
	printf("Customer Name: %s %s\n", first_name, last_name);

    return 0;




}	


#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main (void)
{
	char f_name[15]={0},L_name[15]={0};
	printf("Enter first name\n");
	fgets(f_name,sizeof(f_name),stdin); //using fgets to get the keyboard input
	f_name[strcspn(f_name, "\n")] = '\0'; //removing the newline from the array
	printf("Enter last name or press ENTER KEY to skip\n");
	fgets(L_name,sizeof(L_name),stdin);
	L_name[strcspn(L_name,"\n")]='\0';
	if(L_name[0]=='\0') //checking if the first letter of the array is \0
	{
		strcpy(L_name,"N/A"); //add N/A to the array using strcpy
	}
	else
	{
		L_name[0]=toupper(L_name[0]); //convert the first letter to uppercase
		for(int i=1;i<14;i++) //a loop to convert the letters other the first to lowercase
		{
			L_name[i]=tolower(L_name[i]);
		}
	}
	f_name[0]=toupper(f_name[0]);
	for(int i=1;i<14;i++)
	{
		f_name[i]=tolower(f_name[i]);
	}
	printf("%s %s\n",f_name,L_name);
	return 0;
}

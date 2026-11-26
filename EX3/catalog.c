#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(void)
{
	char productlist[3][20] = {"Camera", "Camp Stove", "Candle"};
	char listsketch[3][20] = {"Camera", "Camp Stove", "Candle"};
	char substring[10];
	
	int length = 0;
	for(int i=0; i<3; i++)
	{	
		length = strlen(productlist[i]);
		for(int j=0; j<length; j++)
			listsketch[i][j] = tolower(productlist[i][j]);
	}

	printf("Input search substring: ");
	scanf("%s", substring);
	
	length = strlen(substring);
	for(int i=0; i<length; i++)
		substring[i] = tolower(substring[i]);

	char results[3][20]; // store the items that matches the search
	int pos = 0; // pos == store the matched items without midle gaps
	for(int i=0; i<3; i++)
	{
		if(strstr(listsketch[i], substring) != NULL)
		{
			strcpy(results[pos], productlist[i]);
			pos++;
		}
	}

	if(pos > 0)
	{
		printf("%d Product(s) Found:\n", pos);
		for(int i=0; i<pos; i++)
			printf("	%s\n", results[i]);
	}
	else
		printf("No results found\n");

	return 0;
}

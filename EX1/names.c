#include <stdio.h>
#include <string.h>
#include <ctype.h>

void format_word(char *word);

int main(void)
{	
	char line[30];
	char first[30];
	char last[30];

	printf("Enter your name:");
	if(fgets(line,sizeof(line),stdin) == NULL)
	{
		return 1;
	}

	line[strcspn(line, "\n")] = '\0';

	int count = sscanf(line, " %29s %29s", first,last);
	format_word(first);

	if(count == 1)
	{
		strcpy(last,"N/A");
	}
	else
	{
		format_word(last);
	}
		

	printf("%s %s\n",first,last);
	return 0;
}

void format_word(char *word)
{
	word[0] = toupper((unsigned char)word[0]);
	for (size_t i =1; word[i] != '\0'; i++)
	{
		word[i] = tolower((unsigned char)word[i]);
	}
}

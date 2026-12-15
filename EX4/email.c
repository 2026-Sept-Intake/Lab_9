#include <stdio.h>
#include <string.h>

static void read(char *buf,size_t size)
{
	if(fgets(buf ,(int)size, stdin) != NULL)
	{
		buf[strcspn(buf, "\n")] = '\0';
	}
	else
	{
		buf[0] = '\0';
	}
}

int main (void)
{
	char greeting[100];
	char body[100];
	char closing[100];
	char email[300]= "";

	printf("Enter greeting: ");
	read(greeting,sizeof(greeting));

	printf("Enter body: ");
        read(body,sizeof(body));

	printf("Enter closing: ");
        read(closing,sizeof(closing));

	strncat(email,greeting,sizeof(email) - strlen(email) -1);
	strncat(email," ",sizeof(email) - strlen(email) -1);
	strncat(email,body,sizeof(email) - strlen(email) -1);
	strncat(email," ",sizeof(email) - strlen(email) -1);
	strncat(email,closing,sizeof(email) - strlen(email) -1);

	printf("%s",email);
	return 0;
}

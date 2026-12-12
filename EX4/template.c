#include <stdio.h>
#include <string.h>

int main(void)
{
	char greet[100], body[30], close[30];
	printf("Input greeting: ");
	fgets(greet, sizeof(greet), stdin);
	int newline = strcspn(greet, "\n");
	greet[newline] = ',';

	printf("Input message body: ");
	fgets(body, sizeof(body), stdin);
	newline = strcspn(body, "\n");
	body[newline] = ',';

	printf("Input closing sentences: ");
	fgets(close, sizeof(close), stdin);

	strncat(greet, body, 30);
	strncat(greet, close, 30);

	printf("Output: %s", greet);
	return 0;
}



#include <stdio.h>
#include <string.h>

#define NAME_SIZE 13
#define DATE_SIZE 11

int readField(const char prompt[], char dest[], size_t size)
{
    char input[100];
    int ch;

    while (1)
    {
        printf("%s", prompt);
        if (fgets(input, sizeof(input), stdin) == NULL)
            return 0;
        if (strchr(input, '\n') == NULL)
            while ((ch = getchar()) != '\n' && ch != EOF)
                ;
        input[strcspn(input, "\n")] = '\0';

           if (strlen(input) < size){
        
            strncpy(dest, input, size - 1);
            dest[size - 1] = '\0';
            return 1;
        }
           printf("Error: Input exceeds buffer size.\n");
    }
}

int main(void)
{
    char name[NAME_SIZE], dob[DATE_SIZE];

     if (!readField("Enter patient name: ", name, sizeof(name)))
        return 1;
      if (!readField("Enter date of birth (YYYY-MM-DD): ", dob, sizeof(dob)))
        
	      return 1;

              printf("Data saved successfully.\n");
  
	      return 0;
}

#include <stdio.h>
#include <string.h>
#define NAME_SIZE 20
#define DOB_SIZE 11 // 10 chars + '\0'

int readField(char *dest, int size, const char *prompt){
    char temp[200];
    printf("%s", prompt);
    if(!fgets(temp, sizeof temp, stdin)) return 0;
    temp[strcspn(temp, "\n")] = '\0';
    if(strlen(temp) >= (size_t)size){
        printf("Error: Input exceeds buffer size.\n");
        return 0;
    }
    strncpy(dest, temp, size - 1); dest[size - 1] = '\0';
    return 1;
}
int main(void){
    char name[NAME_SIZE], dob[DOB_SIZE];
    do { } while(!readField(name, NAME_SIZE, "Enter patient name: "));
    do { } while(!readField(dob, DOB_SIZE, "Enter date of birth (YYYY-MM-DD): "));
    printf("Data saved successfully.\nName: %s, DOB: %s\n", name, dob);

    return 0;
}

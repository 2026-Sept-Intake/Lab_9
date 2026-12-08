#include <stdio.h>
#include <string.h>
#include <ctype.h>
void formatName(char *s){
    for(int i=0; s[i]; i++)
        s[i] = (i==0) ? toupper((unsigned char)s[i])
                                           : 
		      tolower((unsigned char)s[i]);
}
int main(void){
    char line[100], first[50]="", last[50]="";
    printf("Enter name: ");
    fgets(line, sizeof line, stdin);
    line[strcspn(line, "\n")] = '\0';
    
    int n = sscanf(line, "%49s %49s", first, last);
    formatName(first);
    
    if(n < 2) strcpy(last, "N/A"); else formatName(last);
    
    printf("%s %s\n", first, last);
    
    return 0;
}

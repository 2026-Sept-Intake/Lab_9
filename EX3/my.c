#include <stdio.h>
#include <string.h>
#include <ctype.h>
int containsIgnoreCase(const char *hay, const char *needle){
    char h[100], n[100]; size_t i;
   
    for(i=0; hay[i] && i<99; i++) h[i]=tolower((unsigned char)hay[i]); h[i]='\0';
   
    for(i=0; needle[i] && i<99; i++) n[i]=tolower((unsigned char)needle[i]); n[i]='\0';
   
    return strstr(h, n) != NULL; // strstr on lower-cased copies
}
int main(void){
    char catalog[][50] = {"Camera", "Camp Stove", "Candle"};
   
    int count = 3, found = 0;
    char query[50];
    printf("Enter search term: ");
    fgets(query, sizeof query, stdin);
    query[strcspn(query, "\n")] = '\0';
    printf("Products found: ");
   
    for(int i=0; i<count; i++)
        if(containsIgnoreCase(catalog[i], query)){
            if(found) printf(", ");
            printf("%s", catalog[i]); found = 1;
        }
   
    if(!found) printf("None");
   
    printf("\n");
   
    return 0;
}

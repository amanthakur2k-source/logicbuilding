// WAP to count total no of vowels and words in a string
#include <stdio.h>

int main() {
    char str[200];
    int vowels = 0, words = 1;  
    int i;

    printf("Enter a string: ");
    gets(str); 

    for(i = 0; str[i] != '\0'; i++) {
        
        if(str[i]=='a' || str[i]=='e' || str[i]=='i' || str[i]=='o' || str[i]=='u' ||
           str[i]=='A' || str[i]=='E' || str[i]=='I' || str[i]=='O' || str[i]=='U') {
            vowels++;
        }

        
        if(str[i] == ' ' && str[i+1] != ' ' && str[i+1] != '\0') {
            words++;
        }
    }

    printf("\nTotal number of vowels: %d", vowels);
    printf("\nTotal number of words: %d", words);

    return 0;
}

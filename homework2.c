// WAF to convert upper case string to lower case//
#include <stdio.h>

int main() {
    char str[100];
    int i;
    printf("Enter a string in uppercase: ");
    gets(str);   

    for(i = 0; str[i] ; i++) {
        if(str[i] >= 'A' && str[i] <= 'Z') {
            str[i] = str[i] + 32;   
        }
    }
    printf("Lowercase : %s", str);
    return 0;
}

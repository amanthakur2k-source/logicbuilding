#include <stdio.h>

int main() {
    char s[80];
    int i = 0;

    printf("Enter a string in lower case: ");
    fgets(s, sizeof(s), stdin);

    while (s[i] != '\0') {
        if (s[i] >= 'a' && s[i] <= 'z') {
            s[i] = s[i] - 32;  
        }
        i++;
    }

    printf("String in upper case: %s", s);

    return 0;
}

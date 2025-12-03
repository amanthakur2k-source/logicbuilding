// write a program to find all ASCII codes from 0 to 13
#include <stdio.h>

int main() {
    int i;
    printf("ASCII codes from 0 to 130:\n");
    printf("Code\tCharacter\n");
    printf("----------------------\n");

    for (i = 0; i <= 40; i++) {
        printf("%3d\t%c\n", i, i);
    }

    return 0;
}

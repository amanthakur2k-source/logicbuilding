#include<stdio.h>
int main(){
    char af;
    printf("enter a character:");
    scanf(" %c" &af)


    if(isalpha(af))
    {
        printf("Alphabet",af);
    }
    else {
        printf("not alphabet",af);   
    }
    return 0;

}
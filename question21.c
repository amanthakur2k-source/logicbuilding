#include<stdio.h>
int main (){
    char n[20];
    printf("enter your name:");
    fgets(n,sizeof(n),stdin);
    puts(n);


    return 0;
}
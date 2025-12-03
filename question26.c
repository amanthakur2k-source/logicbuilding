#include<stdio.h>
int main(){
    int a=5, *b;
    b=&a;
    printf("%d %d %d", a,*b,*(&a));
    
    return 0;
}
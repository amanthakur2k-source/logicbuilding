#include<stdio.h>
#include<stdlib.h>

int main(){
    char ch;
    int a,b,r;
    printf("enter simple eq:")
    scanf("%d %c %d ,a,ch,b");


    switch(ch)
     {
          case'='
          r=a+b;
          break;
          case'*'
          r=a*b
          break;
          case'-'
          r=a-b
          break;
          case'/';
          r=a/b;
          break;

          default:
          printf("Invalied Equation");
          exit(1);

     }
     printf("result=%d",r);
     return 0;
}
#include<stdio.h>
int main(){
    int i,min,a[10];
    printf("enter 10 number:");
    for(i=0;i<10;i++){
        scanf("%d",&a[i]);
        min=a[0];
        for (i=1;i<10;i++){
            if(a[i]<min){
                min=a[i];
                printf("min=%d",min);
            }
        }
    }
}
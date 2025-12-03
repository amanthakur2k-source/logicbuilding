#include<stdio.h>
#include<string.h>
union  student
{
    int roll;
    float marks;
    char name[20];
};    
int main(){ 
    union student s1;
    strcpy(s1.name,"raj kumar");
     printf("\n%s\n",s1.name);
    s1.roll=102;
     printf("\n%d\n",s1.roll);
    s1.marks=75;
      printf("\n%f\n",s1.marks);
}
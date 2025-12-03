#include<stdio.h>
int fact(int x)
{  int i, f = 1;
for(i=1; i<=x;i++)
       f *=i;
       return f;
}
int power(int x, int y)
{int i, p = 1;
   for(i = 1;i<=y;i++)
   p*=x; return p;
}
int main ()
{ int i,x,n; float sum; int p,q;
printf("Enter values of x &n");
scanf("%d %d", &x, &n);
for(i = 1; i<=n; i++)
{ q = fact(i);
  p = power(x,i);
  sum = sum + (float)p/q;
}
printf("%f", sum);}
// write a program to find first 20 numbers of fibonacci series
#include <stdio.h>

int main() {
    int n = 20;           
    long long int a = 0, b = 1, c;  
    int i;

    printf("First %d numbers of Fibonacci series:\n", n);

    for (i = 1; i <= n; i++) {
        printf("%lld ", a);
        c = a + b;
        a = b;
        b = c;
    }

    return 0;
}


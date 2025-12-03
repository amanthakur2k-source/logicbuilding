/* RECURSON --*/
#include <stdio.h>

int fact(int n); 

int main() {
    int i, f;
    printf("Enter number: ");
    scanf("%d", &i);
    f = fact(i);
    printf("Factorial = %d", f);
    return 0;
}

int fact(int n) {
    if (n == 0 || n == 1)
        return 1;
    else
        return n * fact(n - 1);
}

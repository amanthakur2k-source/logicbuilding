#include <stdio.h>
int main() {
    int n, i, fact = 1;
    printf("Enter a number: ");
    scanf("%d", &n);
    for(i = 1; i <= n; i++)
        fact *= i;
    printf("Factorial = %d", fact);
    return 0;
}

// write a program  to calculate in x^y (homework)

#include <stdio.h>

int main() {
    int x, y, i, p = 1;
    scanf("%d %d", &x, &y);

    for(i = 1; i <= y; i++)
        p *= x;

    printf("%d", p);
    return 0;
}

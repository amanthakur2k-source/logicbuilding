#include <stdio.h>
int main() {
    int c = 0, n;
    printf("Enter any number: ");
    scanf("%d", &n);

    while(n > 0) {
        n = n / 10;
        c++;
    }

    printf("Number of digits: %d\n", c);

    return 0;
}

//write a program to find a armstrong number 
//1.it is a three digit no
//2. sum of cube of each digits is equal to number itself
#include <stdio.h>

int main() {
    int num, original, digit, sum;

    printf("3-digit Armstrong numbers are:\n");
    for (num = 100; num <= 999; ++num) {
        original = num;
        sum = 0;

        while (original > 0) {
            digit = original % 10;
            sum += digit * digit * digit; 
            original /= 10;
        }

        if (sum == num) {
            printf("%d\n", num);




        }
    }
    

    return 0;
}

#include <stdio.h>
int main() {
int a[10] = {9, 0, 10, -1, -10, 19, 20, 5, 11, 20}; 
printf("Sorted array:\n");
for (int i = 0; i < 10; i++) {
printf("%d ", a[i]);
    }

    return 0;
}

 
int i, j, temp;{
 for (i = 0; i < 10; i++) {
        for (j = i + 1; j < 10; j++) {
            if (a[i] > a[j]) {
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }

    }

}

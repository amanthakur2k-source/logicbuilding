/* Two Dimentional Array
1.Rows
2.COlumns
int a[3][3];
     col1     col2     col3
 
R1    E1      E2        E3
R2    E4      E5        E6
R3    E7      E8        E9
*/



#include <stdio.h>

int main() {
    int a[3][3], r, c;

    printf("Enter 9 elements:\n");

    for (r = 0; r < 3; r++)
        for (c = 0; c < 3; c++)
            scanf("%d", &a[r][c]);

    printf("\nMatrix:\n");
    for (r = 0; r < 3; r++) {
        for (c = 0; c < 3; c++)
            printf("%d ", a[r][c]);
        printf("\n");
    }

    return 0;
}

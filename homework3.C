// WAP TO FIND THE SUM OF DIAGONAL OF A SQUARE MATRIX


/*#include <stdio.h>

int main() {
    int a[10][10], n, i, j, sum = 0;

    printf("Enter size: ");
    scanf("%d", &n);

    printf("Enter matrix:\n");
    for(i=0;i<n;i++)
        for(j=0;j<n;j++)
            scanf("%d",&a[i][j]);

    for(i=0;i<n;i++)
        sum += a[i][i] + a[i][n-i-1];

    if(n%2==1)  
        sum -= a[n/2][n/2]; // center counted twice

    printf("Diagonal Sum = %d", sum);
    return 0;
}
*/
// WAP TO ADD TWO MATRICES

/*  #include <stdio.h>

int main() {
    int a[10][10], b[10][10], c[10][10], r, c1, i, j;

    scanf("%d %d", &r, &c1);

    for(i=0;i<r;i++)
        for(j=0;j<c1;j++)
            scanf("%d", &a[i][j]);

    for(i=0;i<r;i++)
        for(j=0;j<c1;j++)
            scanf("%d", &b[i][j]);

    for(i=0;i<r;i++)
        for(j=0;j<c1;j++)
            c[i][j] = a[i][j] + b[i][j];

    for(i=0;i<r;i++){
        for(j=0;j<c1;j++)
            printf("%d ", c[i][j]);
        printf("\n");
    }
    return 0;
}

*/



// WAP TO MULTIPLY TWO MATRICES


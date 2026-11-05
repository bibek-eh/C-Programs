// To add any two matrix
#include <stdio.h>
void main()
{
    int a[3][3], b[3][3], i, j;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            printf("Enter matrix elements of A[%d][%d] :", i + 1, j + 1);
            scanf("%d", &a[i][j]);
        }
    }
    printf("\n"); // To seperate both matrix elements
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            printf("Enter matrix elements of B[%d][%d] :", i + 1, j + 1);
            scanf("%d", &b[i][j]);
        }
    }
    // To print The sum of both matrixes
    printf("\nThe addition of both matrixes A & B are:-\n");
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            printf("%d\t", a[i][j] + b[i][j]);
        }
        printf("\n");
    }
}
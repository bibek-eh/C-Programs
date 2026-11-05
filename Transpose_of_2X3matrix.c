// To transpose of any matrix we need a rectangular matrix which is a 2X3 matrix
#include <stdio.h>
void main()
{
    int a[2][3], i, j;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            printf("Enter the matrix elements of A[%d][%d] :", i + 1, j + 1);
            scanf("%d", &a[i][j]);
        }
    }
    // TO print original matrix
    printf("The original maytrix is:-\n");
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            printf("%d\t", a[i][j]);
        }
        printf("\n");
    }
    // To print the transpose of the original matrix
    printf("\nThe transpose of the original matrix is:-\n");
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
        {
            printf("%d\t", a[j][i]);
        }
        printf("\n");
    }
}

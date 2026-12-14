#include <stdio.h>
void main()
{
    int a[50], i, j, n, temp;
    printf("How many numbers?");
    scanf("%d", &n);
    // To take input a set of values
    for (i = 0; i < n; i++)
    {
        printf("Enter Elements :");
        scanf("%d", &a[i]);
    }
    // To sorting the values
    for (i = 0; i < n; i++)
    {
        for (j = i + 1; j < n; j++)
        {
            if (a[i] > a[j])
            {
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }
    // To print the Sorted elements in ascending order
    printf("The sorted numbers are :-\n");
    for (i = 0; i < n; i++)
    {
        printf("%d\n", a[i]);
    }
}

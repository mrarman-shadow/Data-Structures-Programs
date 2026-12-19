/*
=================================================
Program Name : Sum of Secondary Diagonal
Subject      : Data Structures and Applications
Language     : C
Topic        : Two-Dimensional Arrays
Description  : Calculates the sum of elements
               in the secondary diagonal of
               a square matrix.
=================================================
*/

#include <stdio.h>

int main()
{
    int n, i, j;
    int matrix[100][100];
    long long sum = 0;

    printf("Enter matrix size: ");
    scanf("%d", &n);

    if (n < 1 || n > 100)
    {
        printf("Invalid matrix size!\n");
        return 1;
    }

    printf("Enter matrix elements:\n");

    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            scanf("%d", &matrix[i][j]);
        }
    }

    for (i = 0; i < n; i++)
    {
        sum += matrix[i][n - 1 - i];
    }

    printf("Sum of secondary diagonal: %lld\n", sum);

    return 0;
}

//Output
/*
Enter matrix size: 3
Enter matrix elements:
1 2 3
4 5 6
7 8 9
Sum of secondary diagonal: 15
*/
/*
=================================================
Program Name : Left and Right Array Rotation
Subject      : Data Structures and Applications
Language     : C
Topic        : Arrays
Description  : Rotates an array to the left and
               right by a specified number of
               positions.
=================================================
*/

#include <stdio.h>

int main()
{
    int n, k, i;
    int arr[1000], left[1000], right[1000];

    // Read array size
    printf("Enter array size: ");
    scanf("%d", &n);

    if (n < 1 || n > 1000)
    {
        printf("Invalid array size!\n");
        return 1;
    }

    // Read array elements
    printf("Enter array elements:\n");

    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    // Read rotation positions
    printf("Enter number of positions to rotate: ");
    scanf("%d", &k);

    if (k < 0)
    {
        printf("Invalid rotation positions!\n");
        return 1;
    }

    // Handle rotations greater than array size
    k = k % n;

    // Perform left and right rotation
    for (i = 0; i < n; i++)
    {
        left[i] = arr[(i + k) % n];
        right[(i + k) % n] = arr[i];
    }

    // Display left rotated array
    printf("Left rotated: ");

    for (i = 0; i < n; i++)
    {
        printf("%d ", left[i]);
    }

    // Display right rotated array
    printf("\nRight rotated: ");

    for (i = 0; i < n; i++)
    {
        printf("%d ", right[i]);
    }

    printf("\n");

    return 0;
}

//Output
/*
Enter array size: 5
Enter array elements:
1 2 3 4 5
Enter number of positions to rotate: 2
Left rotated: 3 4 5 1 2 
Right rotated: 4 5 1 2 3 
*/
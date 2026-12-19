/*
=================================================
Program Name : Unique Binary Search Trees
Subject      : Data Structures
Language     : C
Topic        : Binary Search Tree / Dynamic Programming
Description  : Counts the number of structurally
               unique BSTs containing n nodes.
=================================================
*/

#include <stdio.h>

// Calculate the number of unique BSTs
int numTrees(int n)
{
    int dp[20] = {0};

    dp[0] = 1;
    dp[1] = 1;

    for (int i = 2; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            dp[i] += dp[j - 1] * dp[i - j];
        }
    }

    return dp[n];
}

int main()
{
    int n;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    if (n < 1 || n > 19)
    {
        printf("Invalid input! Enter a value between 1 and 19.\n");
        return 1;
    }

    printf("Number of unique BSTs: %d\n", numTrees(n));

    return 0;
}

//Output
/*
Enter number of nodes: 1
Number of unique BSTs: 1

Enter number of nodes: 3
Number of unique BSTs: 5

Enter number of nodes: 5
Number of unique BSTs: 42

Enter number of nodes: 4
Number of unique BSTs: 14

Enter number of nodes: 2
Number of unique BSTs: 2
*/
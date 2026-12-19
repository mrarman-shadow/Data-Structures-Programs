/*
=================================================
Program Name : Generate Unique Binary Search Trees
Subject      : Data Structures
Language     : C
Topic        : Binary Search Tree / Recursion
Description  : Generates all structurally unique
               BSTs containing values from 1 to n.
=================================================
*/

#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *left;
    struct Node *right;
};

// Create a new node
struct Node* createNode(int data)
{
    struct Node* newNode = malloc(sizeof(struct Node));

    if (newNode == NULL)
    {
        printf("Memory allocation failed!\n");
        exit(1);
    }

    newNode->data = data;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

// Copy a tree to create an independent tree
struct Node* cloneTree(struct Node* root)
{
    if (root == NULL)
        return NULL;

    struct Node* newRoot = createNode(root->data);

    newRoot->left = cloneTree(root->left);
    newRoot->right = cloneTree(root->right);

    return newRoot;
}

// Free a tree
void freeTree(struct Node* root)
{
    if (root == NULL)
        return;

    freeTree(root->left);
    freeTree(root->right);

    free(root);
}

// Free an array of trees
void freeForest(struct Node** trees, int count)
{
    for (int i = 0; i < count; i++)
        freeTree(trees[i]);

    free(trees);
}

// Generate all unique BSTs
struct Node** generateTrees(int start, int end, int* count)
{
    *count = 0;

    if (start > end)
    {
        struct Node** trees = malloc(sizeof(struct Node*));

        if (trees == NULL)
            exit(1);

        trees[0] = NULL;
        *count = 1;

        return trees;
    }

    struct Node** result = NULL;

    for (int i = start; i <= end; i++)
    {
        int leftCount, rightCount;

        struct Node** leftTrees =
            generateTrees(start, i - 1, &leftCount);

        struct Node** rightTrees =
            generateTrees(i + 1, end, &rightCount);

        for (int j = 0; j < leftCount; j++)
        {
            for (int k = 0; k < rightCount; k++)
            {
                struct Node* root = createNode(i);

                root->left = cloneTree(leftTrees[j]);
                root->right = cloneTree(rightTrees[k]);

                struct Node** temp = realloc(
                    result,
                    (*count + 1) * sizeof(struct Node*)
                );

                if (temp == NULL)
                    exit(1);

                result = temp;
                result[*count] = root;

                (*count)++;
            }
        }

        freeForest(leftTrees, leftCount);
        freeForest(rightTrees, rightCount);
    }

    return result;
}

// Display tree in preorder
void displayTree(struct Node* root)
{
    if (root == NULL)
    {
        printf("NULL ");
        return;
    }

    printf("%d ", root->data);

    displayTree(root->left);
    displayTree(root->right);
}

int main()
{
    int n, count;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    if (n < 1 || n > 8)
    {
        printf("Invalid input! Enter a value between 1 and 8.\n");
        return 1;
    }

    struct Node** trees = generateTrees(1, n, &count);

    printf("\nTotal Unique BSTs: %d\n\n", count);

    for (int i = 0; i < count; i++)
    {
        printf("Tree %d: ", i + 1);

        displayTree(trees[i]);

        printf("\n");
    }

    freeForest(trees, count);

    return 0;
}

//Output
/*
Enter number of nodes: 3

Total Unique BSTs: 5

Tree 1: 1 NULL 2 NULL 3 NULL NULL 
Tree 2: 1 NULL 3 2 NULL NULL NULL 
Tree 3: 2 1 NULL NULL 3 NULL NULL 
Tree 4: 3 1 NULL 2 NULL NULL NULL 
Tree 5: 3 2 1 NULL NULL NULL NULL 
*/
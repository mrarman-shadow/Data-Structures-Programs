/*
=================================================
Program Name : Binary Tree Inorder Traversal
Subject      : Data Structures
Language     : C
Topic        : Binary Tree
Description  : Performs inorder traversal of a
               binary tree (Left, Root, Right).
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

// Create a new tree node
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

// Build binary tree using preorder input
// Enter -1 to represent an empty node
struct Node* createTree()
{
    int value;

    scanf("%d", &value);

    if (value == -1)
        return NULL;

    struct Node* root = createNode(value);

    printf("Enter left child of %d (-1 for NULL): ", value);
    root->left = createTree();

    printf("Enter right child of %d (-1 for NULL): ", value);
    root->right = createTree();

    return root;
}

// Inorder traversal: Left, Root, Right
void inorderTraversal(struct Node* root)
{
    if (root == NULL)
        return;

    inorderTraversal(root->left);

    printf("%d ", root->data);

    inorderTraversal(root->right);
}

// Free allocated memory
void freeTree(struct Node* root)
{
    if (root == NULL)
        return;

    freeTree(root->left);
    freeTree(root->right);

    free(root);
}

int main()
{
    struct Node* root;

    printf("Create Binary Tree\n");
    printf("Enter node values in preorder (-1 for NULL):\n");

    root = createTree();

    printf("\nInorder Traversal: ");
    inorderTraversal(root);

    printf("\n");

    freeTree(root);

    return 0;
}

//Output
/*
Create Binary Tree
Enter node values in preorder (-1 for NULL):
1
Enter left child of 1 (-1 for NULL): -1
Enter right child of 1 (-1 for NULL): 2
Enter left child of 2 (-1 for NULL): 3
Enter left child of 3 (-1 for NULL): -1
Enter right child of 3 (-1 for NULL): -1
Enter right child of 2 (-1 for NULL): -1

Inorder Traversal: 1 3 2 
*/
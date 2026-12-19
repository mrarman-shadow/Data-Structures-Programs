/*
=================================================
Program Name : Binary Tree Level Order Traversal
Subject      : Data Structures
Language     : C
Topic        : Queue / Binary Tree
Description  : Traverses a binary tree level by
               level from left to right.
=================================================
*/

#include <stdio.h>
#include <stdlib.h>

#define MAX 100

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

// Build binary tree using level-order input
struct Node* createTree(int values[], int n)
{
    if (n == 0 || values[0] == -1)
        return NULL;

    struct Node* root = createNode(values[0]);

    struct Node* queue[MAX];
    int front = 0, rear = 0;
    int i = 1;

    queue[rear++] = root;

    while (front < rear && i < n)
    {
        struct Node* current = queue[front++];

        if (i < n && values[i] != -1)
        {
            current->left = createNode(values[i]);
            queue[rear++] = current->left;
        }
        i++;

        if (i < n && values[i] != -1)
        {
            current->right = createNode(values[i]);
            queue[rear++] = current->right;
        }
        i++;
    }

    return root;
}

// Perform level-order traversal
void levelOrderTraversal(struct Node* root)
{
    if (root == NULL)
    {
        printf("Tree is empty!\n");
        return;
    }

    struct Node* queue[MAX];
    int front = 0, rear = 0;

    queue[rear++] = root;

    while (front < rear)
    {
        struct Node* current = queue[front++];

        printf("%d ", current->data);

        if (current->left != NULL)
            queue[rear++] = current->left;

        if (current->right != NULL)
            queue[rear++] = current->right;
    }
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
    int n;
    int values[MAX];

    printf("Enter number of elements: ");
    scanf("%d", &n);

    if (n < 0 || n > MAX)
    {
        printf("Invalid input!\n");
        return 1;
    }

    printf("Enter tree elements in level order (-1 for NULL):\n");

    for (int i = 0; i < n; i++)
        scanf("%d", &values[i]);

    struct Node* root = createTree(values, n);

    printf("\nLevel Order Traversal: ");

    levelOrderTraversal(root);

    printf("\n");

    freeTree(root);

    return 0;
}

//output

/*
Enter number of elements: 7
Enter tree elements in level order (-1 for NULL):
3 9 20 -1 -1 15 7

Level Order Traversal: 3 9 20 15 7
*/
/*
=================================================
Program Name : Recover Binary Search Tree
Subject      : Data Structures
Language     : C
Topic        : Binary Search Tree
Description  : Recovers a BST by correcting two
               swapped node values.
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

struct Node *first = NULL;
struct Node *middle = NULL;
struct Node *last = NULL;
struct Node *previous = NULL;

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

// Find swapped nodes using inorder traversal
void findSwappedNodes(struct Node* root)
{
    if (root == NULL)
        return;

    findSwappedNodes(root->left);

    if (previous != NULL && previous->data > root->data)
    {
        if (first == NULL)
        {
            first = previous;
            middle = root;
        }
        else
        {
            last = root;
        }
    }

    previous = root;

    findSwappedNodes(root->right);
}

// Recover the BST
int recoverTree(struct Node* root)
{
    first = NULL;
    middle = NULL;
    last = NULL;
    previous = NULL;

    findSwappedNodes(root);

    if (first == NULL)
        return 0;

    if (last != NULL)
    {
        int temp = first->data;
        first->data = last->data;
        last->data = temp;
    }
    else
    {
        int temp = first->data;
        first->data = middle->data;
        middle->data = temp;
    }

    return 1;
}

// Display inorder traversal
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

    printf("\nOriginal Inorder Traversal: ");
    inorderTraversal(root);

    printf("\n");

    if (recoverTree(root))
    {
        printf("BST recovered successfully!\n");
        printf("Corrected Inorder Traversal: ");
        inorderTraversal(root);
        printf("\n");
    }
    else
    {
        printf("No swapped nodes detected.\n");
    }

    freeTree(root);

    return 0;
}

//Output
/*
Enter number of elements: 6
Enter tree elements in level order (-1 for NULL):
3 1 4 -1 -1 2

Original Inorder Traversal: 1 3 2 4 
BST recovered successfully!
Corrected Inorder Traversal: 1 2 3 4 
*/
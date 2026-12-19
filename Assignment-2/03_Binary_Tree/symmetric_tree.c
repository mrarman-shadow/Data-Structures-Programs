/*
=================================================
Program Name : Symmetric Binary Tree
Subject      : Data Structures
Language     : C
Topic        : Binary Tree
Description  : Checks whether a binary tree is
               symmetric around its center.
=================================================
*/

#include <stdio.h>
#include <stdlib.h>

#define MAX 1000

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

        // Create left child
        if (i < n && values[i] != -1)
        {
            current->left = createNode(values[i]);
            queue[rear++] = current->left;
        }
        i++;

        // Create right child
        if (i < n && values[i] != -1)
        {
            current->right = createNode(values[i]);
            queue[rear++] = current->right;
        }
        i++;
    }

    return root;
}

// Check whether two trees are mirror images
int isMirror(struct Node* left, struct Node* right)
{
    if (left == NULL && right == NULL)
        return 1;

    if (left == NULL || right == NULL)
        return 0;

    if (left->data != right->data)
        return 0;

    return isMirror(left->left, right->right) &&
           isMirror(left->right, right->left);
}

// Check whether tree is symmetric
int isSymmetric(struct Node* root)
{
    if (root == NULL)
        return 1;

    return isMirror(root->left, root->right);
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
    {
        scanf("%d", &values[i]);
    }

    struct Node* root = createTree(values, n);

    if (isSymmetric(root))
        printf("Symmetric: Yes\n");
    else
        printf("Symmetric: No\n");

    freeTree(root);

    return 0;
}

//Output
/*
Enter number of elements: 7
Enter tree elements in level order (-1 for NULL):
1 2 2 3 4 4 3
Symmetric: Yes

Enter number of elements: 7
Enter tree elements in level order (-1 for NULL):
1 2 2 -1 3 -1 3
Symmetric: No
*/
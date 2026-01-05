#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* left;
    struct Node* right;
};

// Function to create a new node
struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

// Function to print tree sideways
void printTree(struct Node* root, int space) {
    int COUNT = 5; // Space between levels
    if (root == NULL)
        return;

    // Increase distance between levels
    space += COUNT;

    // Print right child first
    printTree(root->right, space);

    // Print current node after spaces
    printf("\n");
    for (int i = COUNT; i < space; i++)
        printf(" ");
    printf("%d\n", root->data);

    // Print left child
    printTree(root->left, space);
}

int main() {
    // Create tree manually
    struct Node* root = createNode(1);
    root->left = createNode(2);
    root->right = createNode(3);
    root->left->left = createNode(4);
    root->left->right = createNode(5);
    root->right->left = createNode(6);
    root->right->right = createNode(10);

    /*
           1
         /   \
        2     3
       / \   / \
      4   5 6   7
    */

    printf("Binary Tree (sideways view):\n");
    printTree(root, 0);

    return 0;
}

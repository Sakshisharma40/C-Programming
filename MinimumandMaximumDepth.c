
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *left, *right;
};

int minDepth(struct Node *root) {
    if (root == NULL) return 0;
    if (root->left == NULL) return 1 + minDepth(root->right);
    if (root->right == NULL) return 1 + minDepth(root->left);

    int l = minDepth(root->left);
    int r = minDepth(root->right);

    return 1 + (l < r ? l : r);
}

int maxDepth(struct Node *root) {
    if (root == NULL) return 0;

    int l = maxDepth(root->left);
    int r = maxDepth(root->right);

    return 1 + (l > r ? l : r);
}

int main() {
    struct Node *root = malloc(sizeof(struct Node));

    root->data = 1;
    root->left = malloc(sizeof(struct Node));
    root->right = malloc(sizeof(struct Node));

    root->left->data = 2;
    root->right->data = 3;

    root->left->left = malloc(sizeof(struct Node));
    root->left->right = malloc(sizeof(struct Node));

    root->left->left->data = 4;
    root->left->right->data = 5;

    root->left->left->left = NULL;
    root->left->left->right = NULL;
    root->left->right->left = NULL;
    root->left->right->right = NULL;
    root->right->left = NULL;
    root->right->right = NULL;

    printf("Min depth = %d\n", minDepth(root));
    printf("Max depth = %d\n", maxDepth(root));

    return 0;
}

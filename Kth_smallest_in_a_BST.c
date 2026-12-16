
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *left, *right;
};

struct Node* insert(struct Node *root, int x) {
    if (root == NULL) {
        root = malloc(sizeof(struct Node));
        root->data = x;
        root->left = root->right = NULL;
    }
    else if (x < root->data)
        root->left = insert(root->left, x);
    else
        root->right = insert(root->right, x);

    return root;
}

void kthSmallest(struct Node *root, int k, int *count, int *ans) {
    if (root == NULL || *count >= k)
        return;

    kthSmallest(root->left, k, count, ans);

    if (*count < k) {
        (*count)++;
        if (*count == k)
            *ans = root->data;
    }

    kthSmallest(root->right, k, count, ans);
}

int main() {
    struct Node *root = NULL;
    int a[] = {50, 30, 70, 20, 40, 60, 80};
    int k = 3, count = 0, ans = -1;

    for (int i = 0; i < 7; i++)
        root = insert(root, a[i]);

    kthSmallest(root, k, &count, &ans);

    printf("%dth smallest = %d", k, ans);

    return 0;
}

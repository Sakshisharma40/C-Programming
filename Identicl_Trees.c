
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *left, *right;
};

struct Node* build() {
    int x;
    scanf("%d", &x);

    if (x == -1)
        return NULL;

    struct Node *root = malloc(sizeof(struct Node));
    root->data = x;
    root->left = build();
    root->right = build();

    return root;
}

int identical(struct Node *a, struct Node *b) {
    if (a == NULL && b == NULL)
        return 1;

    if (a == NULL || b == NULL)
        return 0;

    return (a->data == b->data &&
            identical(a->left, b->left) &&
            identical(a->right, b->right));
}

int main() {
    struct Node *a, *b;

    printf("Enter first tree: ");
    a = build();

    printf("Enter second tree: ");
    b = build();

    if (identical(a, b))
        printf("Identical");
    else
        printf("Not identical");

    return 0;
}

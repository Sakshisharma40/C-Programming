
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *left, *right;
};

int main() {
    struct Node *root, *q[100];
    int front = 0, rear = 0;
    int level = 1, max = 0;

    root = malloc(sizeof(struct Node));
    root->data = 1;
    root->left = malloc(sizeof(struct Node));
    root->right = malloc(sizeof(struct Node));

    root->left->data = 2;
    root->right->data = 3;

    root->left->left = malloc(sizeof(struct Node));
    root->left->right = malloc(sizeof(struct Node));

    root->left->left->data = 4;
    root->left->right->data = 5;

    root->left->left->left = root->left->left->right = NULL;
    root->left->right->left = root->left->right->right = NULL;
    root->right->left = root->right->right = NULL;

    q[rear++] = root;

    while (front < rear) {
        int count = rear - front;
        printf("Level %d: %d\n", level, count);

        if (count > max)
            max = count;

        while (count--) {
            struct Node *p = q[front++];

            if (p->left)
                q[rear++] = p->left;

            if (p->right)
                q[rear++] = p->right;
        }
        level++;
    }

    printf("Max width = %d", max);

    return 0;
}

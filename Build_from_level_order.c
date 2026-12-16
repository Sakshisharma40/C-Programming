
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *left, *right;
};

int main() {
    int a[100], n = 0, i, sum = 0;
    struct Node *tree[100], *root;

    while (scanf("%d", &a[n]) == 1) {
        n++;
        if (getchar() == '\n') break;
    }

    if (a[0] == -1) return 0;

    root = malloc(sizeof(struct Node));
    root->data = a[0];
    root->left = root->right = NULL;
    tree[0] = root;

    int j = 0;

    for (i = 1; i < n; ) {
        struct Node *p = tree[j++];

        if (a[i] != -1) {
            p->left = malloc(sizeof(struct Node));
            p->left->data = a[i];
            p->left->left = p->left->right = NULL;
            tree[i] = p->left;
        }
        i++;

        if (i < n && a[i] != -1) {
            p->right = malloc(sizeof(struct Node));
            p->right->data = a[i];
            p->right->left = p->right->right = NULL;
            tree[i] = p->right;
        }
        i++;
    }

    printf("Level Order: ");
    for (i = 0; i < n; i++) {
        if (a[i] != -1) {
            printf("%d ", a[i]);
            sum += a[i];
        }
    }

    printf("\nSum = %d", sum);

    return 0;
}

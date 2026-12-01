#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node* insertSorted(struct Node *head, int x) {
    struct Node *newNode, *temp;

    newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = x;
    newNode->next = NULL;

    // Insert at front
    if (head == NULL || x <= head->data) {
        newNode->next = head;
        return newNode;
    }

    temp = head;

    // Find correct position
    while (temp->next != NULL && temp->next->data < x) {
        temp = temp->next;
    }

    // Insert node
    newNode->next = temp->next;
    temp->next = newNode;

    return head;
}

void display(struct Node *head) {
    while (head != NULL) {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL\n");
}

int main() {
    struct Node *head = NULL;
    int n, x, i, value;

    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        scanf("%d", &value);
        head = insertSorted(head, value);
    }

    scanf("%d", &x);

    head = insertSorted(head, x);

    display(head);

    return 0;
}
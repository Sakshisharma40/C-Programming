#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

int main() {
    struct Node *head = NULL, *temp, *newNode;
    int n, key, i, deleted = 0;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        newNode = malloc(sizeof(struct Node));

        printf("Enter value: ");
        scanf("%d", &newNode->data);

        newNode->next = NULL;

        if (head == NULL) {
            head = newNode;
        } else {
            temp = head;

            while (temp->next != NULL)
                temp = temp->next;

            temp->next = newNode;
        }
    }

    printf("Enter key to delete: ");
    scanf("%d", &key);

    while (head != NULL && head->data == key) {
        temp = head;
        head = head->next;
        free(temp);
        deleted++;
    }

    temp = head;

    while (temp != NULL && temp->next != NULL) {
        if (temp->next->data == key) {
            newNode = temp->next;
            temp->next = newNode->next;
            free(newNode);
            deleted++;
        } else {
            temp = temp->next;
        }
    }

    printf("Updated Linked List: ");

    temp = head;

    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
    printf("Deleted = %d\n", deleted);

    return 0;
}
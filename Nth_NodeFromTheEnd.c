 #include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

int main() {
    struct Node *head = NULL, *temp, *newNode;
    struct Node *fast, *slow;

    int n, value, i, pos;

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

    printf("Enter n: ");
    scanf("%d", &pos);

    fast = head;
    slow = head;

    // Move fast pointer n steps ahead
    for (i = 0; i < pos; i++) {
        if (fast == NULL) {
            printf("Invalid");
            return 0;
        }
        fast = fast->next;
    }

    // Move both pointers together
    while (fast != NULL) {
        fast = fast->next;
        slow = slow->next;
    }

    if (pos <= 0) {
        printf("Invalid");
    } else {
        printf("%dth from end = %d", pos, slow->data);
    }

    return 0;
}
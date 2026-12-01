#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

// Reverse second half
struct Node* reverse(struct Node *head) {
    struct Node *prev = NULL, *current = head, *next;

    while (current != NULL) {
        next = current->next;
        current->next = prev;
        prev = current;
        current = next;
    }

    return prev;
}

int main() {
    struct Node *head = NULL, *temp, *newNode;
    struct Node *slow, *fast, *second;
    int n, i, flag = 1;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    // Create linked list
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

    slow = head;
    fast = head;

    // Find middle
    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;
    }

    // Skip middle node for odd length
    if (fast != NULL)
        slow = slow->next;

    // Reverse second half
    second = reverse(slow);

    temp = head;

    // Compare both halves
    while (second != NULL) {
        if (temp->data != second->data) {
            flag = 0;
            break;
        }

        temp = temp->next;
        second = second->next;
    }

    if (flag == 1)
        printf("Palindrome");
    else
        printf("Not palindrome");

    return 0;
}
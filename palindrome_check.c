
#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    char stack[100], queue[100];
    int top = -1;
    int front = 0, rear = -1;
    int i, flag = 1;

    printf("Enter a word: ");
    scanf("%s", str);

    int n = strlen(str);

    for (i = 0; i < n; i++) {
        stack[++top] = str[i];
        queue[++rear] = str[i];
    }

    while (front <= rear) {
        if (stack[top--] != queue[front++]) {
            flag = 0;
            break;
        }
    }

    if (flag == 1)
        printf("Palindrome");
    else
        printf("Not palindrome");

    return 0;
}

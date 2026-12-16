
#include <stdio.h>
#define MAX 100

int s[MAX], minStack[MAX];
int top = -1, minTop = -1;

void push(int x) {
    s[++top] = x;

    if (minTop == -1 || x <= minStack[minTop]) {
        minStack[++minTop] = x;
    }
}

void pop() {
    if (top == -1)
        return;

    if (s[top] == minStack[minTop]) {
        minTop--;
    }

    top--;
}

void getMin() {
    if (minTop != -1)
        printf("%d\n", minStack[minTop]);
}

int main() {
    push(5);
    push(3);
    push(7);

    getMin();

    pop();
    getMin();

    pop();
    getMin();

    return 0;
}

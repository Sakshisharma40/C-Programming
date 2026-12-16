
#include <stdio.h>
#include <ctype.h>

#define MAX 100

// Stack for infix to postfix
char s[MAX];
int top = -1;

void push(char x) {
    s[++top] = x;
}

char pop() {
    return s[top--];
}

int priority(char x) {
    if (x == '+' || x == '-')
        return 1;
    if (x == '*' || x == '/')
        return 2;
    return 0;
}

// (a) Infix to Postfix
void infixToPostfix() {
    char exp[] = "3+4*2/(1-5)";

    printf("\n(a) Postfix: ");

    for (int i = 0; exp[i] != '\0'; i++) {
        char ch = exp[i];

        if (isdigit(ch))
            printf("%c ", ch);

        else if (ch == '(')
            push(ch);

        else if (ch == ')') {
            while (top != -1 && s[top] != '(')
                printf("%c ", pop());
            pop();
        }

        else {
            while (top != -1 && s[top] != '(' &&
                   priority(s[top]) >= priority(ch))
                printf("%c ", pop());

            push(ch);
        }
    }

    while (top != -1)
        printf("%c ", pop());

    printf("\n");
}

// (b) Postfix Evaluation
int st[MAX], t = -1;

void pushInt(int x) {
    st[++t] = x;
}

int popInt() {
    return st[t--];
}

void evaluatePostfix() {
    char exp[] = "342*15-/+";
    int a, b;

    for (int i = 0; exp[i] != '\0'; i++) {
        if (isdigit(exp[i]))
            pushInt(exp[i] - '0');

        else {
            b = popInt();
            a = popInt();

            switch (exp[i]) {
                case '+': pushInt(a + b); break;
                case '-': pushInt(a - b); break;
                case '*': pushInt(a * b); break;
                case '/': pushInt(a / b); break;
            }
        }
    }

    printf("(b) Value = %d\n", popInt());
}

// (c) Circular Queue
int q[4];
int front = 0, count = 0;

void enqueue(int x) {
    if (count == 4) {
        printf("Queue is full\n");
        return;
    }

    int rear = (front + count) % 4;
    q[rear] = x;
    count++;
}

void dequeue() {
    if (count == 0)
        return;

    printf("Deleted: %d\n", q[front]);
    front = (front + 1) % 4;
    count--;
}

void display() {
    printf("Array: ");

    for (int i = 0; i < 4; i++)
        printf("%d ", q[i]);

    printf(" Front = %d Count = %d\n", front, count);
}

int main() {
    infixToPostfix();

    evaluatePostfix();

    printf("\n(c) Circular Queue:\n");

    enqueue(1);
    display();

    enqueue(2);
    display();

    enqueue(3);
    display();

    enqueue(4);
    display();

    dequeue();
    display();

    dequeue();
    display();

    enqueue(5);
    display();

    enqueue(6);
    display();

    return 0;
}

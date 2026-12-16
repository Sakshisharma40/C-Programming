
#include <stdio.h>
#define MAX 100

int in[MAX], out[MAX];
int topIn = -1, topOut = -1;

void enqueue(int x) {
    in[++topIn] = x;
}

void dequeue() {
    if (topOut == -1) {
        while (topIn != -1) {
            out[++topOut] = in[topIn--];
        }
    }

    if (topOut != -1) {
        printf("%d\n", out[topOut--]);
    }
}

int main() {
    enqueue(1);
    enqueue(2);
    enqueue(3);

    dequeue();

    enqueue(4);

    dequeue();

    return 0;
}

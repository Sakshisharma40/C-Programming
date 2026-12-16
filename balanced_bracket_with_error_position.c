
#include <stdio.h>

int main() {
    char str[100], s[100];
    int pos[100], top = -1, error = -1;

    scanf("%s", str);

    for (int i = 0; str[i]; i++) {
        char c = str[i];

        if (c == '(' || c == '[' || c == '{') {
            s[++top] = c;
            pos[top] = i;
        }
        else if (c == ')' || c == ']' || c == '}') {
            if (top == -1 ||
                (c == ')' && s[top] != '(') ||
                (c == ']' && s[top] != '[') ||
                (c == '}' && s[top] != '{')) {
                error = i;
                break;
            }
            top--;
        }
    }

    if (error == -1 && top != -1)
        error = pos[top];

    if (error == -1)
        printf("Balanced");
    else
        printf("Error at index %d", error);

    return 0;
}

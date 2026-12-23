#include <stdio.h>
#include <ctype.h>
#define MAX 100
char st[MAX];
int top = -1;
void push(char c) { st[++top] = c; }
char pop(void) { return st[top--]; }
int precedence(char c) {
    if (c == '^') return 3;
    if (c == '*' || c == '/') return 2;
    if (c == '+' || c == '-') return 1;
    return 0;
}
int main(void) {
    char infix[] = "(A+B)*C-D/E", postfix[MAX];
    int i, j = 0;
    for (i = 0; infix[i] != '\0'; i++) {
        char c = infix[i];
        if (isalnum((unsigned char)c)) postfix[j++] = c;
        else if (c == '(') push(c);
        else if (c == ')') {
            while (top != -1 && st[top] != '(') postfix[j++] = pop();
            if (top != -1) pop();
        } else {
            while (top != -1 && st[top] != '(' &&
                   precedence(st[top]) >= precedence(c))
                postfix[j++] = pop();
            push(c);
        }
    }
    while (top != -1) postfix[j++] = pop();
    postfix[j] = '\0';
    printf("Infix expression   : %s\n", infix);
    printf("Postfix expression : %s\n", postfix);
    return 0;
}

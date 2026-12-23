#include <stdio.h>
#define MAX 5
int stack[MAX], top = -1;

void push(int value) {
    if (top == MAX - 1) printf("Stack Overflow! Cannot push %d.\n", value);
    else { stack[++top] = value; printf("%d pushed.\n", value); }
}
void pop(void) {
    if (top == -1) printf("Stack Underflow! Stack is empty.\n");
    else printf("%d popped.\n", stack[top--]);
}
void display(void) {
    int i;
    if (top == -1) { printf("Stack is empty.\n"); return; }
    printf("Stack (top to bottom): ");
    for (i = top; i >= 0; i--) printf("%d ", stack[i]);
    printf("\n");
}
int main(void) {
    push(10); push(20); push(30); display();
    pop(); display();
    pop(); pop(); pop();
    return 0;
}

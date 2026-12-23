#include <stdio.h>
#define MAX 5
int q[MAX], front = -1, rear = -1;
void insert(int x) {
    if (rear == MAX - 1) printf("Queue Overflow!\n");
    else { if (front == -1) front = 0; q[++rear] = x; printf("%d inserted.\n", x); }
}
void deleteItem(void) {
    if (front == -1 || front > rear) printf("Queue is empty. Underflow!\n");
    else { printf("%d deleted.\n", q[front++]); if (front > rear) front = rear = -1; }
}
void display(void) {
    int i;
    if (front == -1) { printf("Queue is empty.\n"); return; }
    printf("Queue: ");
    for (i = front; i <= rear; i++) printf("%d ", q[i]);
    printf("\n");
}
int main(void) {
    insert(10); insert(20); insert(30); display();
    deleteItem(); display();
    return 0;
}

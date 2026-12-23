#include <stdio.h>
#define MAX 5
int q[MAX], front = -1, rear = -1;
void insert(int x) {
    if ((rear + 1) % MAX == front) printf("Circular Queue Overflow!\n");
    else {
        if (front == -1) front = 0;
        rear = (rear + 1) % MAX; q[rear] = x;
        printf("%d inserted.\n", x);
    }
}
void deleteItem(void) {
    if (front == -1) printf("Circular Queue is empty!\n");
    else {
        printf("%d deleted.\n", q[front]);
        if (front == rear) front = rear = -1;
        else front = (front + 1) % MAX;
    }
}
void display(void) {
    int i;
    if (front == -1) { printf("Circular Queue is empty.\n"); return; }
    printf("Circular Queue: ");
    i = front;
    while (1) {
        printf("%d ", q[i]);
        if (i == rear) break;
        i = (i + 1) % MAX;
    }
    printf("\n");
}
int main(void) {
    insert(11); insert(22); insert(33); display();
    deleteItem(); insert(44); display();
    return 0;
}

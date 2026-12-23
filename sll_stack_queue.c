#include <stdio.h>
#include <stdlib.h>
struct node { int data; struct node *next; };
struct node *top=NULL,*front=NULL,*rear=NULL;
void push(int x) {
    struct node *n=malloc(sizeof(struct node)); n->data=x; n->next=top; top=n;
    printf("%d pushed onto stack.\n",x);
}
void pop(void) {
    struct node *t;
    if(!top) { printf("Stack Underflow!\n"); return; }
    t=top; printf("%d popped from stack.\n",t->data); top=top->next; free(t);
}
void enqueue(int x) {
    struct node *n=malloc(sizeof(struct node)); n->data=x; n->next=NULL;
    if(!rear) front=rear=n; else { rear->next=n; rear=n; }
    printf("%d inserted into queue.\n",x);
}
void dequeue(void) {
    struct node *t;
    if(!front) { printf("Queue Underflow!\n"); return; }
    t=front; printf("%d deleted from queue.\n",t->data); front=front->next;
    if(!front) rear=NULL; free(t);
}
void show(struct node *p) {
    while(p) { printf("%d ",p->data); p=p->next; } printf("\n");
}
int main(void) {
    push(10); push(20); printf("Stack (top first): "); show(top); pop();
    enqueue(100); enqueue(200); printf("Queue (front first): "); show(front); dequeue();
    return 0;
}

#include <stdio.h>
#include <stdlib.h>
struct node { int data; struct node *next; };
struct node *head = NULL;
void create(int x) {
    struct node *n = malloc(sizeof(struct node)), *t;
    n->data = x; n->next = NULL;
    if (head == NULL) head = n;
    else { t = head; while (t->next) t = t->next; t->next = n; }
}
void insertFirst(int x) {
    struct node *n = malloc(sizeof(struct node));
    n->data = x; n->next = head; head = n;
}
void insertEnd(int x) { create(x); }
void insertPosition(int x, int pos) {
    int i; struct node *t = head, *n;
    if (pos <= 1 || head == NULL) { insertFirst(x); return; }
    for (i = 1; i < pos - 1 && t->next; i++) t = t->next;
    n = malloc(sizeof(struct node)); n->data = x;
    n->next = t->next; t->next = n;
}
void display(void) {
    struct node *t = head;
    printf("List: ");
    while (t) { printf("%d -> ", t->data); t = t->next; }
    printf("NULL\n");
}
int main(void) {
    create(10); create(30); display();
    insertFirst(5); insertPosition(20, 3); insertEnd(40); display();
    return 0;
}

#include <stdio.h>
#include <stdlib.h>
struct node { int data; struct node *prev,*next; };
struct node *head=NULL;
void append(int x) {
    struct node *n=malloc(sizeof(struct node)),*t;
    n->data=x; n->prev=n->next=NULL;
    if(!head) head=n;
    else { t=head; while(t->next)t=t->next; t->next=n; n->prev=t; }
}
void insertLeftOf(int key,int x) {
    struct node *t=head,*n;
    while(t && t->data!=key)t=t->next;
    if(!t) { printf("%d not found.\n",key); return; }
    n=malloc(sizeof(struct node)); n->data=x; n->prev=t->prev; n->next=t;
    if(t->prev)t->prev->next=n; else head=n;
    t->prev=n; printf("Inserted %d to the left of %d.\n",x,key);
}
void deleteValue(int x) {
    struct node *t=head;
    while(t && t->data!=x)t=t->next;
    if(!t) { printf("%d not found.\n",x); return; }
    if(t->prev)t->prev->next=t->next; else head=t->next;
    if(t->next)t->next->prev=t->prev;
    free(t); printf("Deleted %d.\n",x);
}
void display(void) {
    struct node *t=head; printf("NULL <-> ");
    while(t) { printf("%d <-> ",t->data); t=t->next; }
    printf("NULL\n");
}
int main(void) {
    append(10); append(20); append(30); display();
    insertLeftOf(20,15); display(); deleteValue(30); display();
    return 0;
}

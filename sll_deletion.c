#include <stdio.h>
#include <stdlib.h>
struct node { int data; struct node *next; };
struct node *head = NULL;
void append(int x) {
    struct node *n = malloc(sizeof(struct node)), *t;
    n->data=x; n->next=NULL;
    if (!head) head=n;
    else { t=head; while(t->next) t=t->next; t->next=n; }
}
void deleteFirst(void) {
    struct node *t;
    if (!head) { printf("List is empty.\n"); return; }
    t=head; head=head->next; printf("Deleted first: %d\n",t->data); free(t);
}
void deleteValue(int x) {
    struct node *t=head,*p=NULL;
    while(t && t->data!=x) { p=t; t=t->next; }
    if(!t) { printf("%d not found.\n",x); return; }
    if(p) p->next=t->next; else head=t->next;
    printf("Deleted value: %d\n",t->data); free(t);
}
void deleteLast(void) {
    struct node *t=head,*p=NULL;
    if(!head) { printf("List is empty.\n"); return; }
    while(t->next) { p=t; t=t->next; }
    if(p) p->next=NULL; else head=NULL;
    printf("Deleted last: %d\n",t->data); free(t);
}
void display(void) {
    struct node *t=head; printf("List: ");
    while(t) { printf("%d -> ",t->data); t=t->next; }
    printf("NULL\n");
}
int main(void) {
    append(10); append(20); append(30); append(40); display();
    deleteFirst(); deleteValue(30); deleteLast(); display();
    return 0;
}

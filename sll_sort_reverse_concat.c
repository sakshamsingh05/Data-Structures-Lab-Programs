#include <stdio.h>
#include <stdlib.h>
struct node { int data; struct node *next; };
struct node *makeNode(int x) {
    struct node *n=malloc(sizeof(struct node)); n->data=x; n->next=NULL; return n;
}
void append(struct node **h,int x) {
    struct node *n=makeNode(x),*t;
    if(!*h) *h=n; else { t=*h; while(t->next)t=t->next; t->next=n; }
}
void display(struct node *h) {
    while(h) { printf("%d -> ",h->data); h=h->next; } printf("NULL\n");
}
void sortList(struct node *h) {
    struct node *i,*j; int temp;
    for(i=h;i;i=i->next) for(j=i->next;j;j=j->next)
        if(i->data>j->data) { temp=i->data; i->data=j->data; j->data=temp; }
}
struct node *reverse(struct node *h) {
    struct node *prev=NULL,*cur=h,*next;
    while(cur) { next=cur->next; cur->next=prev; prev=cur; cur=next; }
    return prev;
}
struct node *concatenate(struct node *a,struct node *b) {
    struct node *t;
    if(!a) return b; t=a; while(t->next)t=t->next; t->next=b; return a;
}
int main(void) {
    struct node *a=NULL,*b=NULL;
    append(&a,30); append(&a,10); append(&a,20);
    append(&b,40); append(&b,50);
    printf("First list: "); display(a);
    sortList(a); printf("Sorted: "); display(a);
    a=reverse(a); printf("Reversed: "); display(a);
    a=concatenate(a,b); printf("Concatenated: "); display(a);
    return 0;
}

#include <stdio.h>
#include <stdlib.h>
struct node { int data; struct node *left,*right; };
struct node *insert(struct node *root,int x) {
    if(!root) {
        root=malloc(sizeof(struct node)); root->data=x;
        root->left=root->right=NULL; return root;
    }
    if(x<root->data) root->left=insert(root->left,x);
    else if(x>root->data) root->right=insert(root->right,x);
    return root;
}
void inorder(struct node *r) {
    if(r) { inorder(r->left); printf("%d ",r->data); inorder(r->right); }
}
void preorder(struct node *r) {
    if(r) { printf("%d ",r->data); preorder(r->left); preorder(r->right); }
}
void postorder(struct node *r) {
    if(r) { postorder(r->left); postorder(r->right); printf("%d ",r->data); }
}
int main(void) {
    struct node *root=NULL; int a[]={50,30,70,20,40,60,80},i;
    for(i=0;i<7;i++) root=insert(root,a[i]);
    printf("BST constructed with: 50 30 70 20 40 60 80\n");
    printf("Inorder   : "); inorder(root); printf("\n");
    printf("Preorder  : "); preorder(root); printf("\n");
    printf("Postorder : "); postorder(root); printf("\n");
    return 0;
}

#include <stdio.h>
#include <stdlib.h>
typedef struct Node{int data;struct Node*l,*r;}Node;
Node*newNode(int x){Node*p=malloc(sizeof(Node));p->data=x;p->l=p->r=NULL;return p;}
void pre(Node*p){if(p){printf("%d ",p->data);pre(p->l);pre(p->r);}}
void in(Node*p){if(p){in(p->l);printf("%d ",p->data);in(p->r);}}
void post(Node*p){if(p){post(p->l);post(p->r);printf("%d ",p->data);}}
int main(void){Node*root=newNode(1);root->l=newNode(2);root->r=newNode(3);root->l->l=newNode(4);root->l->r=newNode(5);printf("Preorder: ");pre(root);printf("\\nInorder: ");in(root);printf("\\nPostorder: ");post(root);return 0;}

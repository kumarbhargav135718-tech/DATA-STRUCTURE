#include <stdio.h>
#include <stdlib.h>
typedef struct Node{int data;struct Node*l,*r;}Node;
Node*insert(Node*p,int x){if(!p){p=malloc(sizeof(Node));p->data=x;p->l=p->r=NULL;}else if(x<p->data)p->l=insert(p->l,x);else if(x>p->data)p->r=insert(p->r,x);return p;}
Node*minNode(Node*p){while(p&&p->l)p=p->l;return p;}
Node*del(Node*p,int x){if(!p)return p;if(x<p->data)p->l=del(p->l,x);else if(x>p->data)p->r=del(p->r,x);else{if(!p->l){Node*t=p->r;free(p);return t;}if(!p->r){Node*t=p->l;free(p);return t;}Node*t=minNode(p->r);p->data=t->data;p->r=del(p->r,t->data);}return p;}
int height(Node*p){if(!p)return 0;int a=height(p->l),b=height(p->r);return 1+(a>b?a:b);}
int count(Node*p){return p?1+count(p->l)+count(p->r):0;}
void inorder(Node*p){if(p){inorder(p->l);printf("%d ",p->data);inorder(p->r);}}
int main(void){Node*root=NULL;int n,x,key;scanf("%d",&n);for(int i=0;i<n;i++){scanf("%d",&x);root=insert(root,x);}printf("Inorder: ");inorder(root);printf("\\nHeight=%d Nodes=%d\\n",height(root),count(root));scanf("%d",&key);root=del(root,key);printf("After delete: ");inorder(root);return 0;}

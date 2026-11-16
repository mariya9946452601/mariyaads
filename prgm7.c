#include<stdio.h>
#include<stdlib.h>
struct node{
int data;
struct node *lchild,*rchild;
};
void main()
{
struct node *insert(struct node*,int);
struct node *delete(struct node*,int);
struct node *search(struct node*,int);
void inorder(struct node*);
struct node *root=0;
int opt,data;
do{
printf("\n1.insert\n2.delete\n3.search\n4.inordertraversal\n5.exit\n");
printf("enter your choice:");
scanf("%d",&opt);
switch(opt){
case 1:
   printf("enter data to insert:");
   scanf("%d",&data);
   root=insert(root,data);
   break;
case 2:
  if(root==NULL)
  printf("BST is empty!\n");
  else{
  printf("enter data to delete:");
  scanf("%d",&data);
  root=delete(root,data);
  if(root==NULL)
  printf("BST is empty:\n");
  }
  break;
case 3:
  printf("enter the data to search:");
  scanf("%d",&data);
  if(search(root,data)!=0)
  printf("%d found in BST",data);
  else
  printf("%d not found in BST",data);
  break;
case 4:
  if(root==NULL)
  printf("BST is empty!\n");
  else{
  printf("inorder traversal:");
  inorder(root);
  }
  break;
case 5:
  exit(0);
default:
  printf("invalid choice");
}
}
while(1);
}
// INSERT FUNCTION
struct node* insert(struct node*root,int data)
{
if(root==NULL){
struct node *newnode;
newnode=(struct node*)malloc(sizeof(struct node));
newnode->data=data;
newnode->lchild=NULL;
newnode->rchild=NULL;
return newnode;
}
if(data<root->data)
root->lchild=insert(root->lchild,data);
else if(data>root->data)
root->rchild=insert(root->rchild,data);
return root;
}
// SEARCH FUNCTION
struct node* search(struct node*root,int data)
{
if(root==NULL || root->data==data)
return root;
if(data<root->data)
return search(root->lchild,data);
else
return search(root->rchild,data);
}
// INORDER TRAVERSAL
void inorder(struct node*root)
{
if(root!=NULL){
inorder(root->lchild);
printf("%d ",root->data);
inorder(root->rchild);
}
}
// DELETE FUNCTION
struct node* delete(struct node*root,int data)
{
struct node*temp;
if(root==NULL)
return NULL;
if(data<root->data)
root->lchild=delete(root->lchild,data);
else if(data>root->data)
root->rchild=delete(root->rchild,data);
else{
if(root->lchild==NULL && root->rchild==NULL){
free(root);
return NULL;
}
else if(root->lchild==NULL){
temp=root->rchild;
free(root);
return temp;
}
else if(root->rchild==NULL){
temp=root->lchild;
free(root);
return temp;
}
else{
temp=root->rchild;
while(temp->lchild!=NULL)
temp=temp->lchild;
root->data=temp->data;
root->rchild=delete(root->rchild,temp->data);
}
}
return root;
}


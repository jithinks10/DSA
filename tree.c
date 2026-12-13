#include "stdio.h"
#include "stdlib.h"

struct node {

  int data;
  struct node *left,*right;

};

struct node *create(){

  struct node *newnode;
  int x;
  newnode = malloc(sizeof(struct node));

  printf("Enter data (0=NULL):");
  scanf("%d",&x);

  newnode->data=x;

  if (x==0) {
    return NULL;

  }
   
  printf("Enter the left child of %d\n:",x);
  newnode->left=create();

  printf("Enter the right child of %d\n:",x);
  newnode->right=create();

  return newnode;

}
void inorder(struct node *root){

  if (root!= NULL) {

    inorder(root->left);
    printf("%d",root->data);
    inorder(root->right);


  }
}

int main(){

  struct node *root;

  root = create();
  
  inorder(root);


}


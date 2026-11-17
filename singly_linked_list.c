#include <stdio.h>
#include <stdlib.h>

struct node {

  int data;
  struct node *link;

};

void display(struct node *head){

  struct node *ptr;
  ptr = head;

  if (head == NULL) {
    printf("List is empty!\n");

  }
  else{

    printf("Singly linked list: \n");

    while (ptr!=NULL) {
      printf("%d->",ptr->data);
      ptr = ptr->link;

    }
    printf("NULL\n");
  }

}

struct node* insert_beg(struct node *head,int data){

  struct node *temp;

  if (head == NULL){


    head = malloc(sizeof(struct node));

    if(head==NULL){
      printf("Memory allocation failed \n");
      return NULL;


    }

    head->link = NULL;
    head->data = data;

    return head;
    


  }
  temp = malloc(sizeof(struct node));

  if(temp == NULL){
    printf("Memory allocation failed\n");
    return head;

  }



  temp->data = data;
  temp->link = head;



  return temp;



}


struct node* insert_end(struct node *head,int data){

  struct node *ptr, *temp;

  if (head == NULL) {


    head = malloc(sizeof(struct node));

    if(head==NULL){
      printf("Memory allocation failed \n");
      exit(EXIT_FAILURE);


    }


    head->link = NULL;
    head->data = data;


    return head;



  }
  else{

  temp = malloc(sizeof(struct node));

  if (temp== NULL) {
    printf("Memory allocation failed \n");
    exit(EXIT_FAILURE);
  }

    ptr = head;

    while(ptr->link!= NULL){
      ptr = ptr->link;

    }


    temp->data = data;
    temp->link = NULL;
    ptr->link = temp;

    


    return head;

  }
}

struct node* insert_any_pos(struct node *head,int data,int pos){

  struct node *temp, *ptr;


  temp = malloc(sizeof(struct node));

  if (temp == NULL) {
    printf("Memory allocation failed\n");
    return head;

  }




  if (pos==1) {

    if (head == NULL) {

      temp->data = data;
      temp->link = NULL;
      return temp;


    }

    temp->data = data;
    temp->link = head;
    head = temp;

    return temp;


  }
  

  ptr = head;

    int i;

    for (i = 0;i < pos-2 && ptr!=NULL; i++) {

      ptr = ptr->link;

    }
    if (i!= pos-2 || ptr==NULL || pos <= 0) {
      printf("Invalid position!\n");
      free(temp);

      return head;
    }


    temp->data = data;
    temp->link = ptr->link;
    ptr->link = temp;








  return head;
}


//Deletion

struct node* delete_beg(struct node *head){

  if (head == NULL) {
    printf("List is empty!\n");
    return head;
  }

  printf("Deleted element successfully.\n");
  return head->link;


}

struct node* delete_end(struct node *head){

  struct node *ptr;

  if (head == NULL) {
    printf("List is empty!\n");
    return head;
  }

  ptr = head;

  while(ptr->link->link!=NULL){

    ptr = ptr->link;
    printf("%d ",ptr->data);


  }
  ptr->link = NULL;

  return head;

  
}

int main(){

  struct node *head, *temp;
  int choice;
  int data;
  int pos;


  head = NULL;



  do {
    printf("\n---Singly linked list Menu---\n");
    printf("******************************\n");
    printf("1. Insert at beginning\n");
    printf("2. Insert at End\n");
    printf("3. Insert at Position\n");
    printf("4. Deletion at front\n)");
    printf("5. Deletion at End\n");
    printf("6. Deletion at Any Position\n");
    printf("7. Display\n");
    printf("8. Exit\n");
    printf("******************************\n");

    printf("\nEnter choice(1-5): ");
    scanf("%d",&choice);

    switch (choice) {

      case 1:

        printf("Enter element to insert: ");
        scanf("%d",&data);

        head = insert_beg(head,data);

        printf("Inserted Element successfully.\n");
        break;

      case 2:

        printf("Enter element to insert: ");
        scanf("%d",&data);

        head = insert_end(head,data);

        printf("Inserted element successfully!.\n");
        break;

      case 3:

        printf("Enter element to insert: ");
        scanf("%d",&data);

        printf("Enter position to insert: ");
        scanf("%d",&pos);

        head = insert_any_pos(head,data,pos);
        printf("Inserted element successfully.\n");


        break;

      case 4:

        head = delete_beg(head);
        break;

      case 5:

        head = delete_end(head);
        break;
      case 7:
        display(head);
        break;

      case 8:


        while(head!=NULL){

          temp = head;
          head = head->link;
           free(temp);

        }

        printf("GoodBye\nExiting...\n");
        return 0;
        break;

        default:
          printf("Invalid choice!\n");
          break;

    }

  } while (1);


}


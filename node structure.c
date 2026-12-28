#include<stdio.h>
 #include<stdlib.h>
 struct node{
     int data;
     struct node *next;
 };
  void main(){
      struct node *head = malloc(sizeof(struct node));
      struct node *snode = malloc(sizeof(struct node));
      struct node *tnode = malloc(sizeof(struct node));
      struct node *fnode = malloc(sizeof(struct node));
     
      head->data=10;
      head->next=NULL;
      snode->data=20;
      snode->next=NULL;
      tnode->data=30;
      tnode->next=NULL;
      head->next=snode;
      snode->next=tnode;
      fnode->data=40;
      tnode->next=NULL;
      tnode->next=fnode;

    struct node *temp=head;
    while(temp!=NULL){
        printf("%d --> ", temp->data);
        temp=temp->next;
    }
  }

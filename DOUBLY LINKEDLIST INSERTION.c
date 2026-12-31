#include<stdio.h>
#include<stdlib.h>
int size=0;
struct node* head=NULL;
struct node{
    int data;
    struct node* next;
    struct node*prev;
};
struct node* createnode(int data){
    struct node*temp=malloc(sizeof(struct node));
    temp->data=data;
    temp->next=NULL;
    temp->prev=NULL;
    return temp;
}
void insertfirst(int data){
    struct node* newnode=createnode(data);
    if(head==NULL){
        head=newnode;
    }
    else{
        newnode->next=head;
        head->prev=newnode;
        head=newnode;
    }
    size++;
}
void append(int data){
    struct node* newnode=createnode(data);
    if(head==NULL){
        head=newnode;
    }
    else{
        struct node* temp=head;
        while(temp->next!=NULL){
            temp=temp->next;
        }
            temp->next=newnode;
            newnode->prev=temp;
        }
   
    size++;
}
void insertspecific(int index,int data){
    struct node* newnode=createnode(data);
    struct node  * temp=head;
    for(int i=0;i<index-1;i++){
        temp=temp->next;
    }
    newnode->next=temp->next;
    newnode->next->prev=newnode;
    temp->next=newnode;
    newnode->prev=temp;
    size++;
}
void display(){
    struct node*temp1=head;
    struct node*temp2=head;
    while(temp1!=NULL){
        printf("%d ",temp1->data);
        temp2=temp1;
        temp1=temp1->next;
    }
    printf("\n");
    while(temp2!=NULL){
        printf("%d ",temp2->data);
        temp2=temp2->prev;
    }
}
int main(){
    insertfirst(10);
    insertfirst(20);
    insertfirst(30);
    display();
    printf("\n");
    append(60);
    display();
    printf("\n");
    insertspecific(2,100);
    display();
}
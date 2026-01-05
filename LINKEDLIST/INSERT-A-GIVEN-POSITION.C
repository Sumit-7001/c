#include<stdio.h>
#include<stdlib.h>
struct node
{
  int data;
  struct node*next;
};
struct node* head=NULL;
void implimentLindedlist(int value){
    struct node*newnode;
    newnode=(struct node* )malloc(sizeof(struct node) );
    newnode->data=value;
    newnode->next=NULL;
    if(head==NULL){
        head=newnode;
    }else{
        struct node*temp;
        temp=head;
        while(temp->next!=NULL){
            temp=temp->next;
        }
        temp->next=newnode;

    }
   
}
void insertatgivenposition(int value,int pos){
    struct node*newnode;
    newnode=(struct node* )malloc(sizeof(struct node) );
    newnode->data=value;
    newnode->next=NULL;
    if(head==NULL){
        head=newnode;
    }else{
        struct node*temp;
        temp=head;
        for (int i = 1; i < pos-1; i++)
        {
            temp=temp->next;
        }
        newnode->next=temp->next;
        temp->next=newnode;
    }
   
}
void printLinkedList(){
    struct node*temp;
    temp=head;
    while(temp->next!=NULL){
        printf("%d 👉🏻",temp->data);
        temp=temp->next;
    } 
    printf("❌");

}
int main(){

    implimentLindedlist(20);
    implimentLindedlist(20);
    implimentLindedlist(20);
    implimentLindedlist(20);
    implimentLindedlist(20);
    insertatgivenposition(9, 5);
    printLinkedList();




    return 0;
}
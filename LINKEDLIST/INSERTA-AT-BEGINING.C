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

void insertatbegining(int value){
    struct node*newnode,*temp=head;

    newnode=(struct node* )malloc(sizeof(struct node) );
    newnode->data=value;
    newnode->next=NULL;
    if(head==NULL){
        head=newnode;
    }else{
       
       newnode->next=temp;
        head=newnode;

    }
   
}


void printLinkedList(){
    struct node*temp;
    temp=head;
    while(temp->next!=NULL){
        printf("%d-> ",temp->data);
        temp=temp->next;
    }
    printf("NULL");

}
int main(){

    implimentLindedlist(20);
    implimentLindedlist(20);
    implimentLindedlist(20);
    implimentLindedlist(20);
    implimentLindedlist(20);
    printLinkedList();
    insertatbegining(10);
    insertatbegining(5);
    insertatbegining(6);
    printf("\n");
    printLinkedList();



    return 0;
}
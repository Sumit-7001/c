#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *next;
};
struct node*head=NULL;

void createlist(int value){
    struct node*newnode;
    newnode=(struct node*)malloc(sizeof(struct node));
    newnode->data=value;
    newnode->next=NULL;
    if(head==NULL){
        head=newnode;
    }
    else{
        struct node*temp;
        temp=head;
        while(temp->next != NULL){
            temp = temp -> next ;
        }
         temp -> next = newnode;

    }
    
}
void inseration(int value){
    struct node*newnode;
    newnode=(struct node*)malloc(sizeof(struct node));
    newnode->data=value;
    newnode->next=head;
    head=newnode;
   
}
void delitetion(int value){
    struct node*dummyhead;
    dummyhead=(struct node*)malloc(sizeof(struct node));
    dummyhead->next=head;
    struct node*temp=dummyhead;
    while(temp->next!=NULL){
        if(temp->next->data==value){
            temp->next=temp->next->next;
            break;
        }
        temp=temp->next;
    }
   
}

void display(){

    struct node*temp;
        temp=head;
        printf("\nthe current linked list is\n");
        while(temp!= NULL){
            printf("%d->", temp->data);
            temp = temp -> next ;
        }
        printf("NULL");
}
int main(){

    createlist(50);
    createlist(40);
    createlist(30);

    display();
    inseration(90);
    delitetion(40);
    display();
    return 0;
}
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

void inserationatEnd(int value){
    struct node*newnode ,*temp;
    temp=head;
    while(temp->next!=NULL){
        temp=temp->next;
    }
    newnode=(struct node*)malloc(sizeof(struct node));
    newnode->data=value;
    newnode->next=NULL;
    temp->next=newnode;
   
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
    display();
    inserationatEnd(10);

    display();

    return 0;
}
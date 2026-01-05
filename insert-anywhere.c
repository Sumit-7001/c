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
void inseration(int position,int value){
    struct node*temp=head;
    int counter=0;
    while(temp!=NULL){
        counter++;
        if(counter==position){
            struct node*newnode;
            newnode=(struct node*)malloc(sizeof(struct node));
            newnode->data=value;
            newnode->next=temp->next;
            temp->next=newnode;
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
    inseration(2,80);
    display();
    

   

    return 0;
}
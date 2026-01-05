#include<stdio.h>
#include<stdlib.h>
struct node {
    int data ;
    struct node *next ;
};
struct node *head = NULL ;
void createlist(){
    struct node *new_node = (struct node *)malloc(sizeof(struct node));
    printf("Enter the data : ");
    scanf("%d",&new_node -> data);
    new_node -> next = NULL ;
    if(head == NULL){
        head = new_node ;
    }
    else{
        struct node *temp =  head ;
        while(temp->next != NULL){
            temp = temp -> next ;
        }
         temp -> next = new_node;
    }

}
void insertion(){
    struct node *new_node ;
    new_node = (struct node *)malloc(sizeof(struct node));
    printf("Enter the insert data : ");
    scanf("%d",&new_node -> data);
    new_node -> next = head ;
    head = new_node ;
}
void display(){
    struct node *temp = head ;
    while(temp != NULL){
        printf("%d -> ",temp -> data);
        temp = temp -> next ;
    }
    printf("NULL");
}
int main(){
    createlist();
    createlist();
    createlist();
    insertion();
    display();
}
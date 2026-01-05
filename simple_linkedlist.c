#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *next;
};
int main(){
    struct node * head,* mid,* tail;
    head=(struct node*)malloc(sizeof(struct node));
    mid=(struct node*)malloc(sizeof(struct node));
    tail=(struct node*)malloc(sizeof(struct node));
    head->data=10;
    mid->data=20;
    tail->data=30;
    head->next=mid;
    mid->next=tail;
    tail->next=NULL;
    
    
    while(head!=NULL){
        printf("%d->",head->data);
        head=head->next;
        
    }
    printf("NULL");

    return 0;
}
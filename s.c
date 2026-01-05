#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
    struct node *prev;
};

struct node *head = NULL, *new_node, *temp, *tail = NULL;

void create() {
    new_node = (struct node *)malloc(sizeof(struct node));
    printf("Enter the data: ");
    scanf("%d", &new_node->data);
    new_node->next = NULL;
    new_node->prev = NULL;

    if (head != NULL) {
        new_node->next = head;
        head->prev = new_node;
    } else {
        tail = new_node; // When list is empty, both head and tail point to the new node
    }
    head = new_node;
}

void insertionFromBEG() {
    new_node = (struct node *)malloc(sizeof(struct node));
    printf("Enter the data: ");
    scanf("%d", &new_node->data);
    new_node->next = head;
    new_node->prev = NULL;

    if (head != NULL) {
        head->prev = new_node;
    } else {
        tail = new_node; // When list is empty, both head and tail point to the new node
    }
    head = new_node;
}

void display() {
    temp = tail;
    if (temp == NULL) {
        printf("List is empty.\n");
        return;
    }
    
    while (temp != NULL) {
        printf("%d <-> ", temp->data);
        temp = temp->prev;
    }
    printf("NULL\n");
}

void displayFORrev() {
    temp = head;
    if (temp == NULL) {
        printf("List is empty.\n");
        return;
    }

    while (temp != NULL) {
        printf("%d <-> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main() {
    create(); // Adding nodes
    create();
    create();
    create();

    display(); // Display from tail to head

    insertionFromBEG(); // Insert a node at the beginning
    display(); // Display from tail to head again
    displayFORrev();
}

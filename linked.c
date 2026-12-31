#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *head;
struct node *tail;


void endqueue(int value) {

    struct node *newnode = malloc(sizeof(struct node *));
    newnode->data = value;
    newnode->next = NULL;
    
    if (tail==NULL){
        head = newnode;
        tail = newnode;
        return;
    }


    tail->next = newnode;
    tail = newnode;
}

void dequeue() { 
    head = head->next; 
}

void peek() {
	printf("%d -> ", head->data);
	printf("\n");
}

int main() { 
    
    endqueue(10);
    peek();
    endqueue(20);
    peek();
    dequeue();
    peek();
    
    return 0; 
   
   }
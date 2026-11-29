#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node *next;
};

struct node *front=NULL;
struct node *rear=NULL;

void enqueue(int value){
    struct node *newNode=(struct node*)malloc(sizeof(struct node));
    newNode->data=value;
    newNode->next = NULL;


    if (rear == NULL){

        front = rear = newNode;
        return;
    }
    else {
        rear -> next = newNode;
        rear = newNode;

    }
}


int dequeue(){
    if (front == NULL){
        printf("its empty\n");
        return -1;
    }

    else{
    struct node *temp = front;
    front = front->next;
    printf("%d", temp->data);
    free(temp);
    }
}


void Display (){
    struct node *temp = front ;

    for (temp =front; temp-> next = NULL : temp = temp=temp->next ){
        printf("%d\t", temp->data);
    }
}



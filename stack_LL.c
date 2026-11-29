#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node *next;
};

struct node *top= NULL;

void push(int value){
    struct node *newNode=(struct node*)malloc(sizeof(struct node));
    
        newNode->data= value;
        newNode->next = top;
    
}


int pop(){
    if (top == NULL){
        printf("its empty\n");
        return -1;
    }

    else{
    struct node *temp = top;
    top = temp->next  ;
    printf("%d", temp->data);
    free(temp);
    }
}


void Display (){
    struct node *temp = top ;

    for (temp = top; temp->next = NULL ; temp = temp=temp->next ){
        printf("%d\t", temp->data);
    }
}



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
        top = newNode;
    
}


void pop(){
    if (top == NULL){
        printf("its empty\n");
        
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

    for (temp = top; temp != NULL ;temp=temp->next ){
        printf("%d\t", temp->data);
    }
}



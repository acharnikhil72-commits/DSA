#include<stdio.h>
#include<stdlib.h>

int top = -1;
int max;
int *stack;

void push(int value){

    if(top==max-1){
        printf("stck overflow\n");
        max=max*2;
        printf("stack size doubled to %d\n",max);
        stack= (int*)realloc(stack,max*sizeof(int));
    }

    stack[++top]=value;
}

int pop(){
    if(top==-1){
        printf("stack underflow\n");
        return -1;
    }
    return stack[top--];
}


void diplay(){
    if(top==-1){
        printf("stack is empty\n");
    }
    else{
        printf("stack elements are:\n");
        for(int i=top;i>=0;i--){
            printf("%d ",stack[i]);
        }
        printf("\n");
    }
}



void main(){

    stack = malloc(max*sizeof(int));
}
// stack using linked list 
#include<stdio.h>
#include <stdlib.h> 
struct Node{
    int data;
    struct Node*next;
};

struct Node* createNode(int value){
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    if(newNode == NULL){
    return NULL;
    }
    newNode->data = value;
    newNode->next = NULL;
    return newNode;
}

isEmpty(struct Node* top){
    return top == NULL;
}

int pop(struct Node**top){
    if(isEmpty(*top)){
        printf("stack underflow\n");
        return -1;
    }
    struct Node*temp = top;
    top = temp->next;
    int value = temp->data;
    free(temp);
    return value;
}

void push(struct Node**top,int value){
    struct Node* newNode = createNode(value);
    if(newNode == NULL){
        printf("push failed\n");
        return;}
        newNode->next = *top;
        *top = newNode;
    }
int main(){

struct Node* top = NULL;

printf("pushing 10,20,30...\n");

push(&top,10);
push(&top,20);
push(&top,30);


printf("popped %d\n",pop(&top));
printf("popped %d\n",pop(&top));

return 0;

}

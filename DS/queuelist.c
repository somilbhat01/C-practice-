#include<stdio.h>


struct Node{
int data ;
struct Node* next;

};

struct Node* front = NULL;
struct Node* rear = NULL;

int isEmpty(){
    return front == NULL;
}

void enqueue(int x){
struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
newNode->data = x;
newNode->next = NULL;

if(isEmpty()){
front = rear = newNode;
return;
}

rear->next = newNode;
rear = newNode;

}

int dequeue(){

if(isEmpty()){
printf("queue is empty\n");
return -1;
}

struct Node* temp = front;
int x = temp->data;
front = front->next;

if(front == NULL){
rear = NULL;
}

free(temp);
return x;
}

int peel(){
if(isEmpty()){
printf("queue is empty\n");
return -1;
}
return front->data;
}

int main(){

enqueue(10);
enqueue(20);
enqueue(30);


printf("Dequeued: %d\n", dequeue()); // 10
printf("Dequeued: %d\n", dequeue()); // 20
    
 enqueue(40);
    
    printf("Queue: ");
    while (!isEmpty()) {
        printf("%d ", dequeue()); // 30 40
    }
    printf("\n");
    return 0;

}




















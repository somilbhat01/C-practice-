#include<stdio.h>
#define MAX 5

int q[MAX];
int count = 0;
int front = 0;
int rear = -1;

int isEmpty(){return count == 0; }
int isFull(){return count == MAX; }


void enqueue(int x){
if(isFull()){
printf("queue is full\n");
return;
}

rear = (rear + 1) % MAX;
q[rear] = x;
count++;
}

int dequeue(){
if(isEmpty()){
printf("queue is empty\n");
return -1;
}

int x = q[front];
front =  (front+1)%MAX;
count--;
return x;
}


int peek(){
if(isEmpty()){
printf("queue is empty\n");
return -1;
}
return q[front];
}


int main(){
enqueue(10);
enqueue(20);
enqueue(30);

printf("dequeue: %d\n",dequeue());
printf("dequeue: %d\n",dequeue());
printf("peek : %d\n",peek());


enqueue(40);
enqueue(50);
enqueue(60);

while(!isEmpty()){

printf("%d",dequeue());


}
printf("\n");

return 0;



}





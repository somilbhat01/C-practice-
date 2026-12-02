#include <stdio.h>
#define MAX 5

int q[MAX];
int front = 0;
int rear = -1;
int count = 0;

int isEmpty() { return count == 0; }
int isFull()  { return count == MAX; }

void enqueue(int x) {
    if (isFull()) {
        printf("Queue is full\n");
        return;
    }
    rear = (rear + 1) % MAX;
    q[rear] = x;
    count++;
}

int dequeue() {
    if (isEmpty()) {
        printf("Queue is empty\n");
        return -1;
    }
    int x = q[front];
    front = (front + 1) % MAX;
    count--;
    return x;
}

int peek() {
    if (isEmpty()) {
        printf("Queue is empty\n");
        return -1;
    }
    return q[front];
}

int main() {
    enqueue(10);
    enqueue(20);
    enqueue(30);

    printf("dequeue: %d\n", dequeue());   // 10
    printf("dequeue: %d\n", dequeue());   // 20
    printf("peek: %d\n", peek());         // 30

    enqueue(40);
    enqueue(50);
    enqueue(60);   // now this WORKS — reuses freed slots

    while (!isEmpty()) {
        printf("%d ", dequeue());
    }
    printf("\n");

    return 0;
}
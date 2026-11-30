
#include<stdio.h>
struct Node {
    int data;
struct Node* next;
};

struct Node* createNode(int value){
struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
if(newNode == NULL){
return NULL;
}
else{
newNode->data = value;
newNode->next = NULL;
return newNode;
}
}

void printList(struct Node* head){

struct Node* temp;
temp= head;
while(temp!=NULL){
printf("linked list %d-> " ,temp->data );
temp = temp ->next;
}

}

int main(){
    
struct Node* n1 = createNode(10);
struct Node* n2 = createNode(20);
struct Node* n3 = createNode(30);

if (n1 == NULL || n2 == NULL || n3 == NULL){
printf("memory failed");
return 1;
}

n1->next = n2;
n2->next = n3; 
printList(n1);

struct Node* temp;
temp = n1;
while(temp!=NULL){
struct Node* next = temp->next ; 
free(temp);
temp = next;

}

}
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* left;
    struct Node* right;
};


struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}


struct Node* insert(struct Node* root, int data) {
    if (root == NULL) return createNode(data);

    if (data < root->data) 
        root->left = insert(root->left, data);
    else if (data > root->data) 
        root->right = insert(root->right, data);
    
    return root;
}


struct Node* findMin(struct Node* root) {
    while (root->left != NULL) {
        root = root->left;
    }
    return root;
}


struct Node* deleteNode(struct Node* root, int key) {
    if (root == NULL) return root; 

   
    if (key < root->data) {
        root->left = deleteNode(root->left, key);
    } 
    else if (key > root->data) {
        root->right = deleteNode(root->right, key);
    } 
    else {
        
       
        if (root->left == NULL) {
            struct Node* temp = root->right;
            free(root);
            return temp;
        } 
        else if (root->right == NULL) {
            struct Node* temp = root->left;
            free(root);
            return temp;
        }

       
        struct Node* temp = findMin(root->right);

      
        root->data = temp->data;

        root->right = deleteNode(root->right, temp->data);
    }
    return root;
}


void inorder(struct Node* root) {
    if (root != NULL) {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}


int main() {
    struct Node* root = NULL;

  
    root = insert(root, 50);
    insert(root, 30);
    insert(root, 20);
    insert(root, 40);
    insert(root, 70);
    insert(root, 60);
    insert(root, 80);

    printf("Original BST (Inorder): ");
    inorder(root); 
    printf("\n");

   
    printf("\nDeleting 20 (leaf)...\n");
    root = deleteNode(root, 20);
    inorder(root);
    printf("\n");

    
    printf("Deleting 30 (one child)...\n");
    root = deleteNode(root, 30);
    inorder(root);
    printf("\n");

  
    printf("Deleting 50 (two children)...\n");
    root = deleteNode(root, 50);
    inorder(root);
    printf("\n");

    return 0;
}
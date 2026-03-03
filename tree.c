#include "tree.h"

Node* createNode(int val) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    if (newNode == NULL) {
        return NULL;
    }
    newNode->data = val;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

Node* insert(Node* root, int val) {
    if (root == NULL) {
        return createNode(val);
    }
    if (val < root->data) {
        root->left = insert(root->left, val);
    } else if (val > root->data) {
        root->right = insert(root->right, val);
    }
    return root;   
}

void printTree(Node* root) {
    if (root == NULL) {
        printf("Дерево пустое");
        return;
    }
    Node* queue[100];
    int start = 0, end = 0;
    
    queue[end++] = root;
    while (start < end) {
        int levelSize = end - start;
        for (int i = 0; i < levelSize; i++) {
            Node* current = queue[start++];
            printf("%d ", current->data);
            if (current->left) queue[end++] = current->left;
            if (current->right) queue[end++] = current->right;
        }
        printf("\n");
    }
}

Node* deleteNode(Node* root, int value) {
    if (root == NULL) return NULL;
    
    if (value < root->data) {
        root->left = deleteNode(root->left, value);
    } else if (value > root->data) {
        root->right = deleteNode(root->right, value);
    } else {
        if (root->left == NULL) {
            Node* temp = root->right;
            free(root);
            return temp;
        }
        if (root->right == NULL) {
            Node* temp = root->left;
            free(root);
            return temp;
        }
        
        Node* temp = root->right;
        while (temp->left) temp = temp->left;
        root->data = temp->data;
        root->right = deleteNode(root->right, temp->data);
    }
    return root;
}

int getTreeWidth(Node* root) {
    if (root == NULL) return 0;
    
    Node* queue[100];
    int start = 0, end = 0, maxWidth = 0;
    
    queue[end++] = root;
    while (start < end) {
        int levelSize = end - start;
        if (levelSize > maxWidth) maxWidth = levelSize;
        
        for (int i = 0; i < levelSize; i++) {
            Node* current = queue[start++];
            if (current->left) queue[end++] = current->left;
            if (current->right) queue[end++] = current->right;
        }
    }
    return maxWidth;
}

int calculateHeight(Node* root) {
    if (root == NULL) return 0;
    int left = calculateHeight(root->left);
    int right = calculateHeight(root->right);
    return (left > right ? left : right) + 1;
}

void initTree(Bin_tree* tree) {
    tree->root = NULL;
    tree->height = 0;
}

static void freeNode(Node* root) {  
    if (root == NULL) return;
    freeNode(root->left);
    freeNode(root->right);
    free(root);
}

void freeTree(Bin_tree* tree) {
    if (tree) {
        freeNode(tree->root);
        tree->root = NULL;
        tree->height = 0;
    }
}
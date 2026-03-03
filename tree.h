#ifndef TREE_H
#define TREE_H

#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node* left;
    struct Node* right;
} Node;

typedef struct {
    Node* root;
    int height;
} Bin_tree;

Node* createNode(int val);
Node* insert(Node* root, int val);
void printTree(Node* root);
Node* deleteNode(Node* root, int value);
int getTreeWidth(Node* root);
int calculateHeight(Node* root);
void initTree(Bin_tree* tree);
void freeTree(Bin_tree* tree);

#endif 
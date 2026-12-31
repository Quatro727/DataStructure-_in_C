/* AVL Tree Implementation */
#ifndef AVLTREE_H
#define AVLTREE_H

#include <stdio.h>
#include <stdlib.h>

//define a AVL Tree's node
typedef struct AVLNode {
    int key;
    struct AVLNode *left;
    struct AVLNode *right;
} AVLNode;


int get_height(AVLNode *node);
int get_balance(AVLNode *node);
int max(int h1, int h2);
AVLNode* create_node(int key);
AVLNode* rotate_right(AVLNode *parent);
AVLNode* rotate_left(AVLNode *parent);
AVLNode* insert(AVLNode *node, int key);
void preorder(AVLNode *root);

#endif

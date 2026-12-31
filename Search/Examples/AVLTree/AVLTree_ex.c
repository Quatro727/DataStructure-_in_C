#include "AVLTree_ex.h"

int get_height(AVLNode *node)
{
    int height = 0;

    if (node != NULL)
        height = 1 +  max(get_height(node->left), get_height(node->right));

    return height;
}

int get_balance(AVLNode *node)
{
    if (node == NULL)
        return 0;
    
   return get_height(node->left) - get_height(node->right);
}

int max(int h1, int h2)
{
    return (h1 > h2 ? h1 : h2);
}

AVLNode* create_node(int key)
{
    AVLNode *node = malloc(sizeof(AVLNode));
    if (node == NULL) {
        fprintf(stderr, "malloc is failed....\n");
        exit(1);
    }

    node->key = key;
    node->left = NULL;
    node->right = NULL;

    return node;
}

AVLNode* rotate_right(AVLNode *parent)
{
    AVLNode *child = parent->left;
    parent->left = child->right;
    child->right = parent;

    return child;
}

AVLNode* rotate_left(AVLNode *parent)
{
    AVLNode *child = parent->right;
    parent->right = child->left;
    child->left = parent;

    return child;
}

AVLNode* insert(AVLNode *node, int key)
{
    int balance;

    if (node == NULL)
        return (create_node(key));
    
    if (key < node->key)
        node->left = insert(node->left, key);
    if(key > node->key)
        node->right = insert(node->right, key);
    else
        return node;

    balance = get_balance(node);

    //deal with LL type
    if (balance > 1 && key < node->left->key)
        return rotate_right(node);
    //deal with RR type
    if (balance < -1 && key > node->right->key)
        return rotate_left(node);
    //deal with LR type
    if (balance > 1 && key > node->left->key) {
        node->left = rotate_left(node->left);
        return rotate_right(node);
    }
    //deal with RL type
    if (balance < -1 && key < node->right->key) {
        node->right = rotate_right(node->right);
        return rotate_left(node);
    }

    return node;
}

void preorder(AVLNode *root)
{
    if (root != NULL) {
        printf("[%d] ", root->key);

        preorder(root->left);
        preorder(root->right);
    }
}

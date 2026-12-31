#include "AVLTree_ex.h"

int main(void)
{
    AVLNode *root= NULL;

    root = insert(root, 10);
    root = insert(root, 20);
    root = insert(root, 30);
    root = insert(root, 40);
    root = insert(root, 50);
    root = insert(root, 29);


    printf("Result of Preorder \n");
    preorder(root);
    printf("\n");

    return 0;
}

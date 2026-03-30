#include <stdio.h>
#include <stdlib.h>

typedef struct Bitnode {
    char data;
    struct Bitnode *left, *right;
} Bitnode;

// 莫里斯算法计算二叉树深度
int depth(Bitnode *t) {
    if (t == NULL) {
        return 0;
    }

    int maxDepth = 0;
    Bitnode *current = t;
    while (current != NULL) {
        if (current->left == NULL) {
            int currentDepth = 0;
            Bitnode *temp = current;
            while (temp != NULL) {
                currentDepth++;
                temp = temp->right;
            }
            if (currentDepth > maxDepth) {
                maxDepth = currentDepth;
            }
            current = current->right;
        } else {
            Bitnode *predecessor = current->left;
            while (predecessor->right != NULL && predecessor->right != current) {
                predecessor = predecessor->right;
            }

            if (predecessor->right == NULL) {
                predecessor->right = current;
                current = current->left;
            } else {
                predecessor->right = NULL;
                int currentDepth = 0;
                Bitnode *temp = current;
                while (temp != NULL) {
                    currentDepth++;
                    temp = temp->right;
                }
                if (currentDepth > maxDepth) {
                    maxDepth = currentDepth;
                }
                current = current->right;
            }
        }
    }

    return maxDepth;
}


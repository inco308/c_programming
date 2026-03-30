#include <stdio.h>
#include <stdlib.h>

typedef struct Bitnode {
    char data;
    struct Bitnode *left, *right;
    int memoDepth;
} Bitnode;

// 记忆化搜索计算二叉树深度
int depth(Bitnode *t) {
    if (t == NULL) {
        return 0;
    }
    if (t->memoDepth != -1) {
        return t->memoDepth;
    }
    int leftDepth = depth(t->left);
    int rightDepth = depth(t->right);
    t->memoDepth = (leftDepth > rightDepth ? leftDepth : rightDepth) + 1;
    return t->memoDepth;
}

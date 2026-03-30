#include"tree.h"
int depth(Bitnode *t)
{
    //在这里输入代码
    /*******begin*****/
    if (t == NULL) {
        return 0;
    }
    int leftDepth = depth(t->left);
    int rightDepth = depth(t->right);
    return (leftDepth > rightDepth ? leftDepth : rightDepth) + 1;
    /******end********/
}

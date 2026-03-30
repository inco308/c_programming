#include <stdio.h>
#include <stdlib.h>

typedef struct Bitnode {
    char data;
    struct Bitnode *left, *right;
} Bitnode;

typedef struct StackNode {
    Bitnode *node;
    int depth;
    struct StackNode *next;
} StackNode;

typedef struct {
    StackNode *top;
} Stack;

void initStack(Stack *s) {
    s->top = NULL;
}

void push(Stack *s, Bitnode *node, int depth) {
    StackNode *newNode = (StackNode *)malloc(sizeof(StackNode));
    newNode->node = node;
    newNode->depth = depth;
    newNode->next = s->top;
    s->top = newNode;
}

void pop(Stack *s) {
    if (s->top == NULL) {
        return;
    }
    StackNode *temp = s->top;
    s->top = s->top->next;
    free(temp);
}

StackNode* peek(Stack *s) {
    return s->top;
}

int isStackEmpty(Stack *s) {
    return s->top == NULL;
}

// 深度优先搜索计算二叉树深度
int depth(Bitnode *t) {
    if (t == NULL) {
        return 0;
    }
    int maxDepth = 0;
    Stack s;
    initStack(&s);
    push(&s, t, 1);
    while (!isStackEmpty(&s)) {
        StackNode *current = peek(&s);
        pop(&s);
        Bitnode *node = current->node;
        int depth = current->depth;
        if (depth > maxDepth) {
            maxDepth = depth;
        }
        if (node->left) {
            push(&s, node->left, depth + 1);
        }
        if (node->right) {
            push(&s, node->right, depth + 1);
        }
        free(current);
    }
    return maxDepth;
}

#include <stdio.h>
#include <stdlib.h>

typedef struct Bitnode {
    char data;
    struct Bitnode *left, *right;
} Bitnode;

typedef struct QueueNode {
    Bitnode *node;
    struct QueueNode *next;
} QueueNode;

typedef struct {
    QueueNode *front;
    QueueNode *rear;
} Queue;

void initQueue(Queue *q) {
    q->front = q->rear = NULL;
}

void enqueue(Queue *q, Bitnode *node) {
    QueueNode *newNode = (QueueNode *)malloc(sizeof(QueueNode));
    newNode->node = node;
    newNode->next = NULL;
    if (q->rear == NULL) {
        q->front = q->rear = newNode;
    } else {
        q->rear->next = newNode;
        q->rear = newNode;
    }
}

Bitnode* dequeue(Queue *q) {
    if (q->front == NULL) {
        return NULL;
    }
    Bitnode *node = q->front->node;
    QueueNode *temp = q->front;
    q->front = q->front->next;
    if (q->front == NULL) {
        q->rear = NULL;
    }
    free(temp);
    return node;
}

int isQueueEmpty(Queue *q) {
    return q->front == NULL;
}

// 层序遍历计算二叉树深度
int depth(Bitnode *t) {
    if (t == NULL) {
        return 0;
    }
    int depth = 0;
    Queue q;
    initQueue(&q);
    enqueue(&q, t);
    while (!isQueueEmpty(&q)) {
        int levelSize = 0;
        QueueNode *current = q.front;
        while (current) {
            levelSize++;
            current = current->next;
        }
        for (int i = 0; i < levelSize; i++) {
            Bitnode *node = dequeue(&q);
            if (node->left) {
                enqueue(&q, node->left);
            }
            if (node->right) {
                enqueue(&q, node->right);
            }
        }
        depth++;
    }
    return depth;
}

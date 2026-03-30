#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct ListNode {
    char c;
    int frequency;
    char *code;
    struct ListNode *parent;
    struct ListNode *left;
    struct ListNode *right;
    struct ListNode *next;
} ListNode, HuffmanTree;

// 创建新节点
ListNode* createNode(char c, int frequency) {
    ListNode* newNode = (ListNode*)malloc(sizeof(ListNode));
    newNode->c = c;
    newNode->frequency = frequency;
    newNode->code = NULL;
    newNode->parent = NULL;
    newNode->left = NULL;
    newNode->right = NULL;
    newNode->next = NULL;
    return newNode;
}

// 插入节点或更新频率
void insertOrUpdate(ListNode** head, char c) {
    ListNode** p = head;  
    while (*p != NULL) {
        if ((*p)->c == c) {
            (*p)->frequency++;
            return;
        }
        p = &((*p)->next);  
    }
    ListNode* newNode = createNode(c, 1);
    *p = newNode;  
}

// 交换两个节点的数据
void swap(ListNode* a, ListNode* b) {
    char tempC = a->c;
    int tempFrequency = a->frequency;
    char *tempCode = a->code;
    a->c = b->c;
    a->frequency = b->frequency;
    a->code = b->code;
    b->c = tempC;
    b->frequency = tempFrequency;
    b->code = tempCode;
}

// 对链表进行排序
void sortList(ListNode* head) {
    int swapped;
    ListNode* ptr1;
    ListNode* lptr = NULL;

    if (head == NULL) return;

    do {
        swapped = 0;
        ptr1 = head;

        while (ptr1->next != lptr) {
            if (ptr1->frequency < ptr1->next->frequency) {
                swap(ptr1, ptr1->next);
                swapped = 1;
            }
            ptr1 = ptr1->next;
        }
        lptr = ptr1;
    } while (swapped);
}

// 找到频度最小的两个节点
void findTwoMin(ListNode* head, ListNode** min1, ListNode** min2) {
    *min1 = *min2 = NULL;
    ListNode* current = head;
    while (current != NULL) {
        if (current->parent == NULL) {
            if (*min1 == NULL) {
                *min1 = current;
            } else if (*min2 == NULL) {
                *min2 = current;
                if ((*min1)->frequency > (*min2)->frequency) {
                    ListNode* temp = *min1;
                    *min1 = *min2;
                    *min2 = temp;
                }
            } else {
                if (current->frequency < (*min1)->frequency) {
                    *min2 = *min1;
                    *min1 = current;
                } else if (current->frequency < (*min2)->frequency) {
                    *min2 = current;
                }
            }
        }
        current = current->next;
    }
}

// 建立哈夫曼树
ListNode* buildHuffmanTree(ListNode* head) {
    while (1) {
        ListNode *min1, *min2;
        findTwoMin(head, &min1, &min2);
        if (min2 == NULL) {
            break;
        }
        ListNode* parent = createNode('\0', min1->frequency + min2->frequency);
        parent->left = min1;
        parent->right = min2;
        min1->parent = parent;
        min2->parent = parent;
        // 将新节点插入链表
        parent->next = head;
        head = parent;
    }
    return head;
}

// 生成哈夫曼编码
void generateCodes(ListNode* node, char* prefix, int depth) {
    if (node == NULL) return;
    if (node->left == NULL && node->right == NULL) {
        node->code = (char*)malloc((depth + 1) * sizeof(char));
        strcpy(node->code, prefix);
        node->code[depth] = '\0';
    }
    char leftPrefix[100];
    char rightPrefix[100];
    strcpy(leftPrefix, prefix);
    strcpy(rightPrefix, prefix);
    strcat(leftPrefix, "0");
    strcat(rightPrefix, "1");
    generateCodes(node->left, leftPrefix, depth + 1);
    generateCodes(node->right, rightPrefix, depth + 1);
}

// 计算带权路径长度
int calculateWPL(ListNode* node, int depth) {
    if (node == NULL) return 0;
    if (node->left == NULL && node->right == NULL) {
        return node->frequency * depth;
    }
    return calculateWPL(node->left, depth + 1) + calculateWPL(node->right, depth + 1);
}

// 打印结果
void printResults(ListNode* head) {
    ListNode* current = head;
    while (current != NULL) {
        if (current->c == '\n') {
            printf("'\\n' %d %s\n", current->frequency, current->code);
        } else {
            printf("'%c' %d %s\n", current->c, current->frequency, current->code);
        }
        current = current->next;
    }
}

// 释放内存
void freeTree(ListNode* node) {
    if (node == NULL) return;
    freeTree(node->left);
    freeTree(node->right);
    if (node->code != NULL) {
        free(node->code);
    }
    free(node);
}

int main() {
    ListNode* head = NULL;
    char c;
    while ((c = getchar()) != EOF) {
        insertOrUpdate(&head, c);
    }
    sortList(head);
    ListNode* root = buildHuffmanTree(head);
    char prefix[100] = "";
    generateCodes(root, prefix, 0);
    printResults(head);
    int wpl = calculateWPL(root, 0);
    printf("%d", wpl);
    freeTree(root);
    return 0;
}    

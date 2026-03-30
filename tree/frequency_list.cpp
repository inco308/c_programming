//本关任务：建立频度链表来统计字符的频度。
#include <stdio.h>
#include <stdlib.h>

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
ListNode* createNode(char c) {
    ListNode* newNode = (ListNode*)malloc(sizeof(ListNode));
    newNode->c = c;
    newNode->frequency = 1;
    newNode->code = NULL;
    newNode->parent = NULL;
    newNode->left = NULL;
    newNode->right = NULL;
    newNode->next = NULL;
    return newNode;
}

// 插入节点或更新频率
void insertOrUpdate(ListNode** head, char c) {
    ListNode* current = *head;
    while (current != NULL) {
        if (current->c == c) {
            current->frequency++;
            return;
        }
        current = current->next;
    }
    ListNode* newNode = createNode(c);
    if (*head == NULL) {
        *head = newNode;
    } else {
        ListNode* temp = *head;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = newNode;
    }
}

// 交换两个节点的数据
void swap(ListNode* a, ListNode* b) {
    char tempC = a->c;
    int tempFrequency = a->frequency;
    a->c = b->c;
    a->frequency = b->frequency;
    b->c = tempC;
    b->frequency = tempFrequency;
}

// 对链表进行排序
void sortList(ListNode* head) {
    int swapped;
    ListNode* ptr1;
    if (head == NULL) return;
    do {
        swapped = 0;
        ptr1 = head;
        while (ptr1->next != NULL) {
            if (ptr1->frequency < ptr1->next->frequency) {
                swap(ptr1, ptr1->next);
                swapped = 1;
            }
            ptr1 = ptr1->next;
        }
    } while (swapped);
}

// 打印链表
void printList(ListNode* head) {
    ListNode* current = head;
    while (current != NULL) {
        if (current->c == '\n') {
            printf("'\\n' %d\n", current->frequency);
        } else {
            printf("'%c' %d\n", current->c, current->frequency);
        }
        current = current->next;
    }
}

// 释放链表内存
void freeList(ListNode* head) {
    ListNode* temp;
    while (head != NULL) {
        temp = head;
        head = head->next;
        free(temp);
    }
}

int main() {
    ListNode* head = NULL;
    char c;
    while ((c = getchar()) != EOF) {
        insertOrUpdate(&head, c);
    }
    sortList(head);
    printList(head);
    freeList(head);
    return 0;
}    

#include<stdio.h> 
#include<stdlib.h> 
#include<string.h> 
 
typedef struct ListNode            //结点结构，哈夫曼树与频度链表共用 
{ 
    char      c;                    //结点的字符 
    int      frequency;            // 字符的频度 
    char     *code;            // 字符的编码(对哈夫曼树结点有效) 
    struct ListNode *parent;            //结点的双亲结点(对哈夫曼树结点有效) 
    struct ListNode *left;                //结点的左子树(对哈夫曼树结点有效) 
    struct ListNode *right;                // 结点的右子树(对哈夫曼树结点有效) 
    struct ListNode *next;                // 结点的后继结点(对频度链表结点有效) 
}ListNode,HuffmanTree; 
 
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
    char* tempCode = a->code; 
    a->c = b->c; 
    a->frequency = b->frequency; 
    a->code = b->code; 
    b->c = tempC; 
    b->frequency = tempFrequency; 
    b->code = tempCode; 
} 
 
// 对链表进行排序 
void sortList(ListNode* head) { 
    ListNode *p = head, *q = NULL; 
    int swapped; 
    if (head == NULL) return; 
    do { 
        swapped = 0; 
        p = head; 
        while (p->next != q) { 
            if (p->frequency < p->next->frequency) { 
                swap(p, p->next); 
                swapped = 1; 
            } 
            p = p->next; 
        } 
        q = p; 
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
 
// 编码函数 
char* encodeText(ListNode* head, char* text) { 
    char* encodedText = (char*)malloc(10000 * sizeof(char)); 
    encodedText[0] = '\0'; 
    for (int i = 0; text[i] != '\0'; i++) { 
        ListNode* current = head; 
        while (current != NULL) { 
            if (current->c == text[i]) { 
                strcat(encodedText, current->code); 
                break; 
            } 
            current = current->next; 
        } 
    } 
    return encodedText; 
} 
 
// 解码函数 
char* decodeText(ListNode* root, char* encodedText) { 
    char* decodedText = (char*)malloc(10000 * sizeof(char)); 
    decodedText[0] = '\0'; 
    ListNode* current = root; 
    for (int i = 0; encodedText[i] != '\0'; i++) { 
        if (encodedText[i] == '0') { 
            current = current->left; 
        } else { 
            current = current->right; 
        } 
        if (current->left == NULL && current->right == NULL) { 
            char temp[2]; 
            temp[0] = current->c; 
            temp[1] = '\0'; 
            strcat(decodedText, temp); 
            current = root; 
        } 
    } 
    return decodedText; 
} 
 
int main() 
{ 
	system("color f0");
    ListNode* head = NULL; 
    char inputText[10000]; 
    char c; 
    int index = 0; 
    while ((c = getchar()) != EOF) { 
        inputText[index++] = c; 
        insertOrUpdate(&head, c); 
    } 
    inputText[index] = '\0'; 
 
    sortList(head); 
    ListNode* root = buildHuffmanTree(head); 
    char prefix[100] = ""; 
    generateCodes(root, prefix, 0); 
 
    char* encodedText = encodeText(head, inputText); 
    char* decodedText = decodeText(root, encodedText); 
 
    printf("%s\n", encodedText); 
    printf("%s", decodedText); 
    printf("%zu", strlen(encodedText)); 
 
    free(encodedText); 
    free(decodedText); 
    freeTree(root); 
    return 0; 
} 

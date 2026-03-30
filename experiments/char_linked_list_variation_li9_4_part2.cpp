#include <stdio.h>
#include <stdlib.h>
typedef struct Node {
    char data;
    struct Node* next;
} Node;
Node* createList() {
    Node* head = NULL;
    char c;
    while ((c = getchar())!= EOF) {
        Node* newNode = (Node*)malloc(sizeof(Node));
        newNode->data = c;
        newNode->next = NULL;
        if (head == NULL) {
            head = newNode;
        } else {
            Node* p = head;
            while (p->next!= NULL) {
                p = p->next;
            }
            p->next = newNode;
        }
    }
    return head;
}
void traverseList(Node* head) {
    Node* p = head;
    while (p!= NULL) {
        putchar(p->data);
        p = p->next;
    }
}
void storeToArray(Node* head) {
    int length = 0;
    Node* p = head;
    while (p!= NULL) {
        length++;
        p = p->next;
    }
    char* arr = (char*)malloc(length * sizeof(char));
    p = head;
    int i = 0;
    while (p!= NULL) {
        arr[i++] = p->data;
        p = p->next;
    }
    printf("%d\n", length);
    for (i = 0; i < length; i++) {
        putchar(arr[i]);
    }
    free(arr);
}
int main() {
    Node* head = createList();
    traverseList(head);
    storeToArray(head);
    Node* p=head;
    while (p!= NULL) {
        p = p->next;
        free(p);
    }
    return 0;
}

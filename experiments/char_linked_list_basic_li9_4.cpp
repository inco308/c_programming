#include <stdio.h>
#include <stdlib.h>
typedef struct Node {
    char data;
    struct Node* next;
} Node;

Node* createList(int data) {
    Node* head = NULL;
    char c;
    while ((c = getchar())!= EOF) {
        Node* newNode = (Node*)malloc(sizeof(Node));
        newNode->data = c;
        newNode->next = NULL;
        if (*head == NULL) {
        *head = newNode;
        } else {
            Node* temp = *head;
            while (temp->next!= NULL) {
                temp = temp->next;
            }
            temp->next = newNode;
        }
    }
    return head;
}
void traverseList(Node* head) {
    Node* temp = head;
    while (temp!= NULL) {
        putchar(temp->data);
        temp = temp->next;
    }
    putchar('\n');
}
void storeToArray(Node* head) {
    int length = 0;
    Node* temp = head;
    while (temp!= NULL) {
        length++;
        temp = temp->next;
    }
    char* arr = (char*)malloc(length * sizeof(char));
    temp = head;
    int i = 0;
    while (temp!= NULL) {
        arr[i++] = temp->data;
        temp = temp->next;
    }
    printf("%d\n", length);
    for (i = 0; i < length; i++) {
        putchar(arr[i]);
    }
    putchar('\n');
    free(arr);
}
int main() {
    Node* head = createList(data);
    traverseList(head);
    storeToArray(head);
    Node* temp;
    while (head!= NULL) {
        temp = head;
        head = head->next;
        free(temp);
    }
    return 0;
}

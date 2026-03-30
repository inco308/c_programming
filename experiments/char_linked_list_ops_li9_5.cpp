#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    char data;
    struct Node* next;
} Node;

Node* createList() {
    Node* head = NULL;
    char c;
    while ((c = getchar()) != EOF) {
        Node* newNode = (Node*)malloc(sizeof(Node));
        if (newNode == NULL) {
            perror("Failed to allocate memory");
            exit(EXIT_FAILURE);
        }
        newNode->data = c;
        newNode->next = NULL;
        if (head == NULL) {
            head = newNode;
        } else {
            Node* p = head;
            while (p->next != NULL) {
                p = p->next;
            }
            p->next = newNode;
        }
    }
    return head;
}

void traverseList(Node* head) {
    Node* p = head;
    while (p != NULL) {
        putchar(p->data);
        p = p->next;
    }
    putchar('\n');
}

void deleteChar(Node** head, char c) {
    Node *current = *head, *temp;
    while (current != NULL && current->data == c) {
        temp = current;
        *head = current->next;
        free(temp);
        current = *head;
    }
    while (current != NULL) {
        while (current->next != NULL && current->next->data != c) {
            current = current->next;
        }
        if (current->next != NULL) {
            temp = current->next;
            current->next = temp->next;
            free(temp);
        }
    }
}

void insertChar(Node** head, char c) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    if (newNode == NULL) {
        perror("Failed to allocate memory");
        exit(EXIT_FAILURE);
    }
    newNode->data = c;
    newNode->next = NULL;
    if (*head == NULL) {
        *head = newNode;
    } else {
        int maxDiff = 0;
        Node* maxNode = NULL;
        Node* p = *head;
        while (p != NULL) {
            int diff = abs(p->data - c);
            if (diff > maxDiff) {
                maxDiff = diff;
                maxNode = p;
            }
            p = p->next;
        }
        newNode->next = maxNode->next;
        maxNode->next = newNode;
    }
}

void storeToArray(Node* head, char** arr, int* length) {
    Node* p = head;
    *length = 0;
    while (p != NULL) {
        (*length)++;
        p = p->next;
    }
    *arr = (char*)malloc(*length * sizeof(char));
    p = head;
    int i = 0;
    while (p != NULL) {
        (*arr)[i++] = p->data;
        p = p->next;
    }
}

int main() {
    Node* head = createList();
    traverseList(head);

    char c;
    printf("Enter a character to delete: ");
    scanf("%c", &c);
    deleteChar(&head, c);
    printf("List after deletion:\n");
    traverseList(head);

    printf("Enter a character to insert: ");
    scanf("%c", &c);
    insertChar(&head, c);
    printf("List after insertion:\n");
    traverseList(head);

    char* arr = NULL;
    int length = 0;
    storeToArray(head, &arr, &length);
    printf("Array length: %d\n", length);
    printf("Array content: ");
    for (int i = 0; i < length; i++) {
        putchar(arr[i]);
    }
    putchar('\n');
    free(arr);

    Node* p;
    while (head != NULL) {
        p = head;
        head = head->next;
        free(p);
    }
    return 0;
}

/**
 * @file student_management.cpp
 * @brief 瀛︾敓鎴愮哗绠＄悊绯荤粺 (鍩轰簬鍗曢摼琛?
 * 
 * 姝ょ▼搴忓疄鐜颁簡涓€涓熀鏈殑瀛︾敓鎴愮哗绠＄悊绯荤粺锛屽叿鏈夋坊鍔犮€佹樉绀恒€佷慨鏀瑰鐢熸垚缁╋紝
 * 璁＄畻骞冲潎鍒嗕互鍙婃樉绀烘€诲垎鎽樿绛夊姛鑳姐€?
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/**
 * @struct Student
 * @brief 瀛︾敓淇℃伅鑺傜偣鐨勭粨鏋勪綋瀹氫箟
 */
typedef struct Student {
    int id;                 // 瀛﹀彿
    char name[50];          // 濮撳悕
    float english;          // 鑻辫鎴愮哗
    float math;             // 鏁板鎴愮哗
    float physics;          // 鐗╃悊鎴愮哗
    float c_programming;    // C璇█鎴愮哗
    struct Student* next;   // 鎸囧悜涓嬩竴涓鐢熻妭鐐圭殑鎸囬拡
} Student;

Student* createStudent();
void insertStudent(Student** head);
void displayStudents(Student* head);
void modifyStudent(Student* head);
void calculateAverage(Student* head);
void displaySummary(Student* head);
void freeMemory(Student* head);

int main() {
    Student* head = NULL;
    int choice;
    while (1) {
        printf("\nMenu:\n");
        printf("0. Exit\n");
        printf("1. Input student information\n");
        printf("2. Display student information\n");
        printf("3. Modify student information\n");
        printf("4. Calculate average score\n");
        printf("5. Display summary of students\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 0:
                freeMemory(head);
                return 0;
            case 1:
                insertStudent(&head);
                break;
            case 2:
                displayStudents(head);
                break;
            case 3:
                modifyStudent(head);
                break;
            case 4:
                calculateAverage(head);
                break;
            case 5:
                displaySummary(head);
                break;
            default:
                printf("Invalid choice, please re-enter.\n");
        }
    }
    return 0;
}

Student* createStudent() {
    Student* newStudent = (Student*)malloc(sizeof(Student));
    if (newStudent == NULL) {
        printf("Memory allocation failed!\n");
        exit(1);
    }
    printf("Enter student ID: ");
    scanf("%d", &newStudent->id);
    printf("Enter name: ");
    scanf("%s", newStudent->name);
    printf("Enter English score: ");
    scanf("%f", &newStudent->english);
    printf("Enter Advanced Mathematics score: ");
    scanf("%f", &newStudent->math);
    printf("Enter General Physics score: ");
    scanf("%f", &newStudent->physics);
    printf("Enter C Programming score: ");
    scanf("%f", &newStudent->c_programming);
    newStudent->next = NULL;
    return newStudent;
}

void insertStudent(Student** head) {
    Student* newStudent = createStudent();
    if (*head == NULL) {
        *head = newStudent;
    } else {
        Student* temp = *head;
        while (temp->next!= NULL) {
            temp = temp->next;
        }
        temp->next = newStudent;
    }
    printf("Student information added successfully!\n");
}

void displayStudents(Student* head) {
    if (head == NULL) {
        printf("No student information.\n");
        return;
    }
    Student* temp = head;
    while (temp!= NULL) {
        printf("ID: %d, Name: %s, English: %.2f, Advanced Mathematics: %.2f, General Physics: %.2f, C Programming: %.2f\n", temp->id, temp->name, temp->english, temp->math, temp->physics, temp->c_programming);
        temp = temp->next;
    }
}

void modifyStudent(Student* head) {
    if (head == NULL) {
        printf("No student information.\n");
        return;
    }
    int id;
    printf("Enter the student ID to modify information: ");
    scanf("%d", &id);
    Student* temp = head;
    while (temp!= NULL) {
        if (temp->id == id) {
            int choice;
            printf("Information to modify:\n");
            printf("1. Student ID\n");
            printf("2. Name\n");
            printf("3. English score\n");
            printf("4. Advanced Mathematics score\n");
            printf("5. General Physics score\n");
            printf("6. C Programming score\n");
            printf("Enter your choice: ");
            scanf("%d", &choice);
            switch (choice) {
                case 1:
                    printf("Enter new student ID: ");
                    scanf("%d", &temp->id);
                    break;
                case 2:
                    printf("Enter new name: ");
                    scanf("%s", temp->name);
                    break;
                case 3:
                    printf("Enter new English score: ");
                    scanf("%f", &temp->english);
                    break;
                case 4:
                    printf("Enter new Advanced Mathematics score: ");
                    scanf("%f", &temp->math);
                    break;
                case 5:
                    printf("Enter new General Physics score: ");
                    scanf("%f", &temp->physics);
                    break;
                case 6:
                    printf("Enter new C Programming score: ");
                    scanf("%f", &temp->c_programming);
                    break;
                default:
                    printf("Invalid choice, please re-enter.\n");
            }
            printf("Information modified successfully!\n");
            return;
        }
        temp = temp->next;
    }
    printf("Student with this ID not found.\n");
}

void calculateAverage(Student* head) {
    if (head == NULL) {
        printf("No student information.\n");
        return;
    }
    Student* temp = head;
    while (temp!= NULL) {
        float average = (temp->english + temp->math + temp->physics + temp->c_programming) / 4.0;
        printf("ID: %d, Name: %s's average score: %.2f\n", temp->id, temp->name, average);
        temp = temp->next;
    }
}

void displaySummary(Student* head) {
    if (head == NULL) {
        printf("No student information.\n");
        return;
    }
    Student* temp = head;
    while (temp!= NULL) {
        float total = temp->english + temp->math + temp->physics + temp->c_programming;
        float average = total / 4.0;
        printf("ID: %d, Name: %s, Total score: %.2f, Average score: %.2f\n", temp->id, temp->name, total, average);
        temp = temp->next;
    }
}

void freeMemory(Student* head) {
    Student* temp;
    while (head!= NULL) {
        temp = head;
        head = head->next;
        free(temp);
    }
}

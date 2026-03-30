#include <stdio.h>
#include <string.h>

#define MAX_STUDENTS 100
#define NAME_LENGTH 10

char name[MAX_STUDENTS][NAME_LENGTH];
int grade[MAX_STUDENTS];
int n = 0; // 全局变量，存储学生数量

void input(void);
void sort(void);
void output(void);
void search(int x);

int main() {
    int state;
    while (1) {
        printf("Menu: 1-Input, 2-Sort, 3-Output, 4-Search, 0-Exit: ");
        scanf("%d", &state);
        getchar(); // 吸收换行符
        switch (state) {
            case 1:
                input();
                break;
            case 2:
                sort();
                break;
            case 3:
                output();
                break;
            case 4: {
                int x;
                printf("Enter grade to search: ");
                scanf("%d", &x);
                getchar(); // 吸收换行符
                search(x);
                break;
            }
            case 0:
                return 0;
            default:
                printf("Invalid option!\n");
        }
    }
    return 0;
}

void input(void) {
    printf("Enter number of students: ");
    scanf("%d", &n);
    getchar(); // 吸收换行符
    for (int i = 0; i < n; i++) {
        printf("Enter name and grade for student %d: ", i + 1);
        scanf("%s %d", name[i], &grade[i]);
        getchar(); // 吸收换行符
    }
}

void sort(void) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (grade[j] < grade[j + 1]) {
                int t = grade[j];
                grade[j] = grade[j + 1];
                grade[j + 1] = t;
                char s[NAME_LENGTH];
                strcpy(s, name[j]);
                strcpy(name[j], name[j + 1]);
                strcpy(name[j + 1], s);
            }
        }
    }
    printf("Reorder finished!\n");
}

void output(void) {
    for (int i = 0; i < n; i++) {
        printf("%s %d\n", name[i], grade[i]);
    }
}

void search(int x) {
    int left = 0, right = n - 1, mid, flag = 0;
    while (left <= right) {
        mid = (left + right) / 2;
        if (x < grade[mid]) {
            right = mid - 1;
        } else if (x > grade[mid]) {
            left = mid + 1;
        } else {
            printf("%s %d\n", name[mid], grade[mid]);
            flag = 1;
            break;
        }
    }
    if (!flag) {
        printf("not found!\n");
    }
}

#include <stdio.h>
#include <string.h>
#define MAX_STUDENTS 100

char name[MAX_STUDENTS][10];
int grade[MAX_STUDENTS];
int n;

void input(void);
void sort(void);
void output(void);
void search(int x);

int main() {
    int state;
    while (1) {
        scanf("%d", &state);
        getchar(); 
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
                scanf("%d", &x);
                getchar(); 
                search(x);
                break;
            }
            case 0:
                return 0;
        }
    }
    return 0;
}

void input(void) {
    scanf("%d", &n);
    getchar(); 
    printf("%d records were input!\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%s %d", name[i], &grade[i]);
        getchar(); 
    }
}

void sort(void) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (grade[j] < grade[j + 1]) {
                int t = grade[j];
                grade[j] = grade[j + 1];
                grade[j + 1] = t;
                char s[10];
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
        mid = left + (right - left) / 2; // 防止溢出
        if (grade[mid] == x) {
            printf("%s %d\n", name[mid], grade[mid]);
            flag = 1;
            break;
        } else if (grade[mid] < x) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    if (!flag) {
        printf("not found!\n");
    }
}

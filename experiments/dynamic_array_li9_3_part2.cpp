#include <stdio.h>
#include <string.h>

// 定义结构体
struct web {
    char URL[50];
    char shortName[10];
    char name[20];
};

// 交换结构体元素的函数
void swap(struct web* a, struct web* b) {
    struct web temp;
    // 使用 memcpy 进行整体交换
    memcpy(&temp, a, sizeof(struct web));
    memcpy(a, b, sizeof(struct web));
    memcpy(b, &temp, sizeof(struct web));
}

// 冒泡排序函数
void bubbleSort(struct web arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (strcmp(arr[j].shortName, arr[j + 1].shortName) > 0) {
                swap(&arr[j], &arr[j + 1]);
            }
        }
    }
}

int main(void) {
    int n;
    scanf("%d", &n);
    struct web Web[n];
    for (int i = 0; i < n; i++) {
        scanf("%s %s %s", Web[i].URL, Web[i].shortName, Web[i].name);
    }
    // 调用排序函数
    bubbleSort(Web, n);
    for (int i = 0; i < n; i++) {
        printf("%s %s %s\n", Web[i].URL, Web[i].shortName, Web[i].name);
    }
    char inputShortName[10];
    scanf("%s", inputShortName);
    for (int i = 0; i < n; i++) {
        if (strcmp(inputShortName, Web[i].shortName) == 0) {
            printf("%s", Web[i].URL);
            break;
        }
    }
    return 0;
}

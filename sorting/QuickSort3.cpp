#include <stdio.h>
#include <stdlib.h>

// 定义栈结构
typedef struct {
    int low;
    int high;
} StackNode;

StackNode stack[100]; // 假设栈足够大
int top = -1;

void push(int low, int high) {
    if (top < 99) {
        top++;
        stack[top].low = low;
        stack[top].high = high;
    }
}

StackNode pop() {
    if (top >= 0) {
        return stack[top--];
    }
    return (StackNode){-1, -1}; // 空栈返回无效值
}

// 分区函数（以最后一个元素为基准）
int partition(int arr[], int low, int high) {
    int pivot = arr[high];
    int i = low - 1;
    for (int j = low; j < high; j++) {
        if (arr[j] <= pivot) {
            i++;
            int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
        }
    }
    int temp = arr[i + 1];
    arr[i + 1] = arr[high];
    arr[high] = temp;
    return i + 1;
}

// 非递归快速排序
void quickSortIterative(int arr[], int low, int high) {
    push(low, high);
    while (top >= 0) {
        StackNode current = pop();
        int l = current.low, h = current.high;
        if (l < h) {
            int pi = partition(arr, l, h);
            // 将左右子数组入栈（注意顺序）
            push(l, pi - 1);
            push(pi + 1, h);
        }
    }
}

// 打印数组
void printArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int arr[] = {10, 7, 8, 9, 1, 5};
    int n = sizeof(arr) / sizeof(arr[0]);
    quickSortIterative(arr, 0, n - 1);
    printf("Sorted array: \n");
    printArray(arr, n);
    return 0;
}

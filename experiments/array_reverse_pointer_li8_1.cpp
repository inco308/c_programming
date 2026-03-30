#include<stdio.h>
#include<stdlib.h>
void reverse(int *arr, int n) {
    int *start = arr;  
    int *end = arr + n - 1;  
    while (start < end) {
        int temp = *start;
        *start = *end;
        *end = temp;
        start++;  
        end--; 
    }
}
int main() {
    int n;
    scanf("%d", &n);
    int *x = (int *)malloc(n * sizeof(int));  
    int *p = x;
    for (int i = 0; i < n; i++) {
        scanf("%d", p);
        p++;
    }
    reverse(x, n);
    p = x;
    for (int i = 0; i < n; i++) {
        printf("%d ", *p);
        p++;
    }
    free(x);
    return 0;
}

#include <stdio.h>
#include <time.h>

long F(int n) {
    if (n == 1 || n == 2) return 1;
    long a = 1, b = 1, c;
    for (int i = 3; i <= n; i++) {
        c = a + b;
        a = b;
        b = c;
    }
    return b;
}

int main() {
    int n;
    scanf("%d", &n);

    // 记录开始时间
    clock_t start = clock();

    // 计算斐波那契数
    long result = F(n);

    // 记录结束时间
    clock_t end = clock();

    // 计算并打印所用时间（以秒为单位）
    double cpu_time_used = ((double)(end - start)) / CLOCKS_PER_SEC;
    printf("F(%d) = %ld", n, result);
    printf("Time taken: %f seconds\n", cpu_time_used);

    return 0;
}

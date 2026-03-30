/**
 * @file energy_supply_simulation_csp2.cpp
 * @brief 区域能量补给与消耗模拟遍历 (CCF CSP)
 */
#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);
    // 检查 n 的范围
    if (n <= 0 || n > 1000) {
        return 0;
    }
    int a[n + 1], b[n];
    // 读取 n + 1 个 a 数组元素
    for (int i = 0; i < n + 1; i++) {
        scanf("%d", &a[i]);
        // 检查 a[i] 的范围
        if (a[i] <= 0 || a[i] > 1000) {
            return 0;
        }
    }
    // 读取 n 个 b 数组元素
    for (int j = 0; j < n; j++) {
        scanf("%d", &b[j]);
        // 检查 b[j] 的范围
        if (b[j] <= 0 || b[j] > 1000) {
            return 0;
        }
    }
    // 遍历每个区域，模拟该区域无法获得补给的情况
    for (int k = 0; k < n; k++) {
        int w = a[0];  // 初始携带能量至少为 a[0]
        int current_energy = w;  // 当前拥有的能量

        // 模拟从梦之源出发，依次经过 1 到 n 号区域
        for (int i = 0; i < n; i++) {
            if (current_energy < a[i]) {
                // 如果当前能量不足以到达下一个区域，增加初始能量
                w += a[i] - current_energy;
                current_energy = a[i];
            }
            current_energy -= a[i];
            if (i != k) {
                // 若不是当前模拟的异常区域，获取能量补给
                current_energy += b[i];
            }
        }

        // 检查能否从 n 号区域返回梦之源
        if (current_energy < a[n]) {
            w += a[n] - current_energy;
        }

        printf("%d", w);
        if (k < n - 1) {
            printf(" ");
        }
    }
    printf("\n");
    return 0;
}


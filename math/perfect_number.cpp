#include <stdio.h>
#include <math.h>

int f(int n) {
    int s = 0, k = 0, m = n;
    do {
        n /= 10;
        k += 1;
    } while (n > 0); 
    n = m; 
    for (; m > 0; m /= 10) {
        int a = m % 10;
        s += pow(a, k);
    }
    return s == n; // 检查s是否等于原始的m值
}

int main() {
    int k, t = 0;
    while (1) {
        scanf("%d", &k);
        if (k == 0) break; // 当k=0时程序结束执行

        // 使用switch语句来输出不同位数的自幂数名称
        switch (k) {
            case 3: printf("%d位的水仙花数有：", k); break;
            case 4: printf("%d位的四叶玫瑰数有：", k); break;
            case 5: printf("%d位的五角星数有：", k); break;
            case 6: printf("%d位的六合数有：", k); break;
            case 7: printf("%d位的北斗星数有：", k); break;
            case 8: printf("%d位的八仙数有：", k); break;
            default: printf("%d位的自幂数有：", k); break; // 默认情况
        }

        t = 0; // 重置计数器
        for (int i = pow(10, k - 1); i < pow(10, k); i++) {
            if (f(i)) {
                t += 1;
                if (t > 1) {
                    printf(","); // 在自幂数之间添加逗号
                }
                printf("%d", i); // 输出自幂数
            }
        }
        printf(" 共%d个\n", t); // 输出自幂数的总数，并换行
    }
    return 0;
}

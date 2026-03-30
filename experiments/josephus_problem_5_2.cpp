#include <stdio.h>
#define M 10
#define N 3
int main(void)
{
    int a[M],b[M];
    int i, j, k;
    for (i = 0; i < M; i++)
        a[i] = i + 1;
    int count = 0;  // 记录出圈的人数
    int index = 0;  // 用于记录当前报数的位置
    int flag = 0;   // 用于报数计数
    while (count < M - 1)  // 直到只剩下1个人就结束循环
    {
        flag = 0;
        while (flag < N)
        {
            if (a[index]!= 0) flag++; // 如果当前位置对应的人还没出圈（没被标记为0)
            if (flag == N)
            {
                b[count++] = a[index];
                a[index] = 0;  // 对出圈的人做标记，将其对应数组元素置为0
            }
            index = (index + 1) % M;  // 模拟环形，移动到下一个位置
        }
    }
    for (i = 0; i < M - 1; i++)
        printf("%6d", b[i]);
    for (i = 0; i < M; i++)
    {
        if (a[i]!= 0)
            printf("%6d\n", a[i]);
    }
    return 0;
}

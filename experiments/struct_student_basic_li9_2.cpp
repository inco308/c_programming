#include <stdio.h>
#include <stdlib.h> // 引入 malloc 和 free
int main(void)
{
    struct student
    {
        int num;
        char name[20];
        int score;
    };
    int n;
    scanf("%d", &n);
    struct student *s = (struct student*)malloc(n * sizeof(struct student));
    struct student *p = s + n - 1;
    for (int i = 0; i < n; i++)
    {
        scanf("%d %s %d", &s[i].num, s[i].name, &s[i].score);
    }
    for (int i = 0; i < n; i++)
    {
        printf("%d %s %d\n", s[i].num, s[i].name, s[i].score);
    }
    for (int i = 0; i < n; i++, p--)
    {
        printf("%d %s %d\n", p->num, p->name, p->score);
    }
    free(s); // 释放动态分配的内存
    return 0;
}

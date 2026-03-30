/**
 * @file lucky_digit_counter.cpp
 * @brief 统计数字字符串中各字符出现次数找幸运数字
 */
#include<stdio.h>
#define N 100
int jishu(char a[],int n)
{
    int num=0;
    for(int i=0;a[i]!='\0';i++)
    {
        if(a[i]==n+'0')  num++;
    }
    return num;
}

int main()
{
    char a[N];
    scanf("%s",a);
    int b[10]={0};
    for(int i=0;i<10;i++)
    {
        b[i]=jishu(a,i);
    }
    int luck=9;
    for(int i=9;i>=0;i--)
    {
        if(b[i]>b[luck]) luck=i;
    }
    printf("%d",luck);
    return 0;
}


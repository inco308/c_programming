/**
 * @file string_copy_debug_ex6_1.cpp
 * @brief 字符串复制函数的逻辑调试
 */
/*在下面所给的源程序中，函数strcopy(t, s)的功能是将字符串s复制给字符串
t，并且返回串t的首地址。请单步跟踪程序，根据程序运行时出现的现象或观察
到的字符串的值，分析并排除源程序的逻辑错误，使之能按照要求输出如下结果： 
Input a string: 
programming↙ （键盘输入） 
programming 
Input a string again: 
language↙ （键盘输入） 
language */
#include<stdio.h> 
#include<stdlib.h> //使用malloc和free函数 
char *strcopy(char *, const char *); 
int main(void) 
{ 
    char *s1, *s2, *s3; //为s1 s2 s3动态分配内存 
    s1=(char *)malloc(20*sizeof(char));
    s2=(char *)malloc(20*sizeof(char));
    s3=(char *)malloc(20*sizeof(char));
    printf("Input a string:\n", s2); 
    scanf("%s", s2); 
    strcopy(s1, s2); 
    printf("%s\n", s1); 
    printf("Input a string again:\n", s2); 
    scanf("%s", s2); 
    s3 = strcopy(s1, s2); 
    printf("%s\n", s3); 
    free(s1);//最后应当释放内存 
    free(s2);
    free(s3);
    return 0; 
} 
/*将字符串s复制给字符串t，并且返回串t的首地址*/ 
char * strcopy(char *t, const char *s) 
{ 
    char *start; 
    while(*t++ = *s++); //t会后移，用start记录初始值 
    return (start);
} 



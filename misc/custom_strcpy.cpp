/**
 * @file custom_strcpy.cpp
 * @brief 字符串拷贝函数自定义实现及调试
 */
/*请按下面的要求对源程序进行操作，并回答问题和排除错误。 
（1）单 步执行。进入strcpy时watch窗口中s为何值？返回main时, watch
窗口中s为何值？ 
（2）排除错误，使程序输出结果为：there is a boat on the lake. */
#include "stdio.h" 
char *strcpy(char *,char *); 
int main(void) //'main' must return 'int'
{ 
    char a[60],b[60]="there is a boat on the lake."; //a内存过小，会发生溢出 
    strcpy(a,b);
    printf("%s\n",a); 
    return 0; 
} 

char *strcpy(char *s,char *t) 
{ 
    char *start;
    while(*s++=*t++);
    return (start);
} 




/**
 * @file file_redirect_cat_ex8_2.cpp
 * @brief 命令行模拟 cat 命令与标准输入重定向
 */
#include<stdio.h> 
#include<stdlib.h> 
int main(int argc, char* argv[]) 
{ 
    char ch; 
    FILE *fp; 
    if(argc!=2){ 
        printf("Arguments error!\n"); 
        exit(-1); 
    } 
    if((fp=freopen(argv[1],"r",stdin))==NULL){       /* fp 指向 filename */ //用输入输出重定向freopen改写main函数 
        printf("Can't open %s file!\n",argv[1]); 
        exit(-1); 
    } 
    while((ch=fgetc(fp))!=EOF)          /* 从 filename 中读字符 */ //逻辑错误：！=优先级大于=，应使用括号先赋值再比较 
        putchar(ch);                  /* 向显示器中写字符 */ 
    fclose(fp);                      /* 关闭 filename */ 
    return 0;  
}


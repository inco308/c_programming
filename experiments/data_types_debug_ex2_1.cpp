/**
 * @file data_types_debug_ex2_1.cpp
 * @brief 基本数据类型与位运算除错练习
 */
#include<stdio.h> 
#define PI 3.14159 //改错：分号多余 
int main( void ) 
{ 
    int f ; 
    short p, k ,newint; //改错：newint 未声明 
    double c, r, s ; 
/* 任务1 */ 
    printf("Input Fahrenheit: " ) ; 
    scanf("%d", &f ) ; //改错：应当用 &f 
    c = 5/9 * (f-32) ; //改错：5/9改为浮点数除法 
    printf("\n %d (F) = %.2f (C)\n\n", f, c ) ; 
/* 任务2 */ 
    printf("input the radius r:"); 
    scanf("%f", &r); //改错：r为double类型，应当用 %lf 读入 
    s = PI * r * r; 
    printf("\nThe acreage is %.2f\n\n",s); //改错：s无需取地址 
/* 任务3 将ｋ的高字节作为结果的低字节，ｐ的高字节作为结果的高字节*/ 
    k = 0xa1b2, p = 0x8432; 
    newint = p & 0xff00 | k >> 8; //改错：k符号位为1，直接右移导致前八位为1 
    printf("new int = %#x\n\n",newint); 
    return 0; 
}


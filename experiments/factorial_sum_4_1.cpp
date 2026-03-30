/**
 * @file factorial_sum_4_1.cpp
 * @brief 阶乘和计算
 */
#include <stdio.h>
long long fac(int n);
long long sum_fac(int n);
int main(void) 
{ 
    int k; 
    for(k=1;k<=20;k++) 
        printf("k=%d\tthe sum is %lld\n",k,sum_fac(k)); 
    return 0; 
} 
long long fac(int n){
	if(n==1) return 1;
	else return (long long)n*fac(n-1);
}
long long sum_fac(int n) 
{ 
    if (n == 1) {
        return 1; 
    } 
	else {
        return sum_fac(n - 1) + fac(n);
    }
}


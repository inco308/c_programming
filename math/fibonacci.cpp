/**
 * @file fibonacci.cpp
 * @brief 斐波那契数列计算
 */
#include <stdio.h>
#include <time.h>
long F(int n) {
    if(n==1||n==2)
        return 1;
    else
        return F(n-1)+F(n-2);
}

int main()
{
    int n;
    long result;
    time_t start,end;
    double x;
    scanf("%d",&n);
    start=time(NULL);
    result=F(n);
    end=time(NULL);
    printf("%ld\n",result);
    x=((double)(end-start))/CLOCKS_PER_SEC;
    printf("%f",x) ;
    return 0;
}

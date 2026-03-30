/**
 * @file day_of_year_li9_1.cpp
 * @brief 基于结构体计算某日期是该年的第几天
 */
#include <stdio.h>
int main(void)
{
    struct {
    int year;
    int month;
    int day;
    } date;
    scanf("%d %d %d",&date.year,&date.month,&date.day);
    int dayNum[]={31,28,31,30,31,30,31,31,30,31,30,31},num=0;
    if((date.year%4==0&&date.year%100!=0)||date.year%400==0){
        dayNum[1]=29;
        for(int i=0;i<date.month-1;i++){
            num+=dayNum[i];
        }
        num+=date.day;
        printf("%d",num);
    }
    else{
        for(int i=0;i<date.month-1;i++){
            num+=dayNum[i];
        }
        num+=date.day;
        printf("%d",num);
    }
    return 0;
}
 


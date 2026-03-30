	#include <stdio.h>
	int main(void)
	{
	    int num;
	    char string[33];
	    int m, i;
	    printf("请输入要计算的数字：\n");
	    scanf("%d", &num);
	    for (i = 0, m = 1; i < 32; i++) {
	    string[31-i] = m & num ? '1' : '0';  //将结果存入一个字符数组中
	    m <<= 1;  //对每一位用逻辑尺得到结果
	    }
	    string[32] = '\0';//将字符数组转变为字符串
	    printf("%s", string);//打印结果
	    return 0;
	    }	


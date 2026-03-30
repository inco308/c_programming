/**
 * @file binary_vs_text_file_io_ex8.cpp
 * @brief 测试二进制写入与文本写入的区别及小端序行为
 */
#include <stdio.h> 
int main(void) 
{ 
    short a=0x253f,b=0x7b7d; 
    char ch; 
    FILE *fp1,*fp2; 
    fp1=fopen("d:\\abc1.bin","wb+"); 
    fp2=fopen("d:\\abc2.txt","w+"); 
    fwrite(&a,sizeof(char),1,fp1); 
    fwrite(&b,sizeof(char),1,fp1);    
    fprintf(fp2,"%d %d",a,b);  
    rewind(fp1); rewind(fp2); 
    while((ch = fgetc(fp1)) != EOF)  
        putchar(ch); 
    putchar('\n'); 
    while((ch = fgetc(fp2)) != EOF)  
        putchar(ch); 
    putchar('\n'); 
    fclose(fp1); 
    fclose(fp2); 
    return 0; 
} 
//（1） 请思考程序的输出结果，然后通过上机运行来加以验证。 
//  输出: 0x3f 0x25 0x7d 0x7b对应的字符（小端模式）和 253f 7b7d 
//（2） 将两处sizeof(short)均改为sizeof(char)结果有什么不同，为什么？ 
//  不同：仅输出0x3f 0x7d对应的字符和 253f 7b7d  原因：改为char只将a,b的第一个字节写入文件 
//（3）将 fprintf(fp2,"%hx %hx",a,b) 改为 fprintf(fp2,"%d %d",a,b)结果有什么不同。


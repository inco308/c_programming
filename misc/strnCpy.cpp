#include <stdio.h>
#include <string.h>
#define MAX 100
void strnCpy(char s[], const char t[], int n)
{
    int i=0;
    while(i<n){
        s[i]=t[i++];
    }
}
int main(void)
{
    char s[MAX],t[MAX];
    int n;
    scanf("%s %s %d",s,t,&n);
    strnCpy(s,t,n);
    printf("%s",s);
    return 0;
}

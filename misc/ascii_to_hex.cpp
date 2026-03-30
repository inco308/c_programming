#include <stdio.h>
#define MAX 10
int atoh(const char nstr[])
{
    int result = 0,value;
    for (int i = 0; nstr[i] != '\0'; i++) {
        if (nstr[i] >= '0' && nstr[i] <= '9') {
            value = nstr[i] - '0';
        } else if (nstr[i] >= 'a' && nstr[i] <= 'f') {
            value = 10 + nstr[i] - 'a';
        } else if (nstr[i] >= 'A' && nstr[i] <= 'F') {
            value = 10 + nstr[i] - 'A';
        } else {
            return -1;
        }
        result = result * 16 + value;
    }
    return result;
}
 
int main(void)
{   
    int n,b[n];
    scanf("%d",&n);
    char a[MAX];
    for(int i=0;i<n;i++){
        scanf("%s",a);
        b[i]=atoh(a);
    }
    for(int i=0;i<n;i++){
        printf("%d ",b[i]);
    }
	return 0;
}


#include <stdio.h> 
#include <string.h>
#include <stdlib.h>
char *strnCat(char *t,const char *s,int n){
    char *start=t;
    t+=strlen(t);
    for(int i=0;i<n;i++){
        *t++=*s++;
    }
    *t='\0';
    return start;
}
int main(void)
{
    int n;
    char *t=(char *)malloc(10*sizeof(char));
    char *s=(char *)malloc(10*sizeof(char));
    scanf("%s%s%d",t,s,&n);
    printf("%s",strnCat(t,s,n));
    free(t);
    free(s);
	return 0;
}

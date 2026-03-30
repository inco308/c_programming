#include <stdio.h>
#include<string.h>
int main(void)
{
    struct web{
    char URL[50];
    char shortName[10];
    char name[20];
    };
    int n;
    scanf("%d",&n);
    struct web Web[n];
    for(int i=0;i<n;i++){
        scanf("%s %s %s",Web[i].URL,Web[i].shortName,Web[i].name);
    }
    struct web *p[n];
    for(int i=0;i<n;i++){
    	p[i]=&Web[i];
	}
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-i-1;j++){
        	struct web *temp;
            if(strcmp(p[j]->shortName,p[j+1]->shortName)>0){
                temp=p[j];
                p[j]=p[j+1];
                p[j+1]=temp;
            }
        }
    }
    for(int i=0;i<n;i++){
    	printf("%s %s %s\n",p[i]->URL,p[i]->shortName,p[i]->name);
	}
    char inputShortName[10];
    scanf("%s",inputShortName);
    for(int i=0;i<n;i++){
        if(strcmp(inputShortName,Web[i].shortName)==0){
            printf("%s",Web[i].URL);
            break;
        }
    }
    return 0;
}

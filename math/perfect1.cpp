#include<stdio.h>
int p(int n){
	int s=0;
    for(int i=1;i<=n/2;i++){
        if(n%i==0) s+=i;
    }
    if(s==n) return 1;
    else return 0;
}
int main(){
    for (int n=1;n<10000;n++){
        if(p(n)){
            printf("%d=1",n);
            for(int i=2;i<=n/2;i++){
                if(n%i==0){
                    printf("+%d",i);
                }
            }
            printf("\n");
        }
    }
    return 0;
}

#include<stdio.h>
#include<math.h>
int f(int n){
    int s=0,k=0,m=n;
    do{
        n/=10;
        k+=1;
    }while(n);
    n=m;
    for (;m>0;m/=10) {
        int a=m%10;
        s+=pow(a,k);
    }
    return s==n;
}
int main(){
    int k,t=0;
    while(1){
    	scanf("%d",&k);
    	if(k==0) break;
    	switch(k){
        case 3:printf("%d位的水仙花数有：",k);break;
        case 4:printf("%d位的四叶玫瑰数有：",k);break;
        case 5:printf("%d位的五角星数有：",k);break;
        case 6:printf("%d位的六合数有：",k);break;
        case 7:printf("%d位的北斗星数有：",k);break;
        case 8:printf("%d位的八仙数有：",k);break;
        }
        for(int i=pow(10,k-1);i<pow(10,k);i++){
            if(f(i)){
                t+=1;
                printf("%d,",i);
            }
        }
        printf("共%d个\n",t);
        t=0;
    }
    return 0;
}

#include<stdio.h>
int sum(int a[][5],int row){
    int s=0;
    for(int i=0;i<5;i++){
        s+=a[row][i];
    }
    return s;
}
void solve(int b[],int a[][5],int n){
	for (int i=0;i<n;i++){
        if (b[i]<=0||b[i]>5) return;
    }
    for(int i=0;i<b[0];i++){
        a[0][i]=1;
        printf("1%c ",i+'A');
    }
    printf("\n");
    for(int i=1;i<n;i++){
		for(int j=0;j<=i;j++){
        	int s=sum(a,j),sign=0;
            if(s+b[i]<=5){
                for(int k=s;k<s+b[i];k++){
                    a[j][k]=1;
                    if(k==4) printf("%d%c ",j+1,k+1+'A');
                    else printf("%d%c ",j+1,k+'A');
                }
                if(i<n-1) printf("\n");
                sign=1;
                break;
            }
            if(!sign){
            	int empty=0;
			    for(int k=0;k<5&&empty<=b[i];k++){
            	    if(a[j][k]==0){
					    empty++;
					    a[j][k]=1;
					    if(k==4) printf("%d%c ",j+1,k+1+'A');
                        else printf("%d%c ",j+1,k+'A');
					}
			    }
			    if(i<n-1) printf("\n");
		    }
        }
    }
}
int main(){
    int n,a[20][5]={0},b[100]={0};
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%d",&b[i]);
    }
    solve(b,a,n);
    return 0;
}

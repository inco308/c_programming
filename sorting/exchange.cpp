#include<stdio.h>
void exchange(int a[],int n,int m1,int n1,int m2,int n2){
    int t;
    for(int i=m2;i<=n2;i++){
        for(int j=i;j>i-(m2-m1);j--){
            t=a[j];
            a[j]=a[j-1];
            a[j-1]=t;
        }
    }
    for(int i=n1+n2-m2+1;i>=m1+n2-m2+1;i--){
        for(int j=i;j<i-n1+m2-1;j++){
            t=a[j];
            a[j]=a[j+1];
            a[j+1]=t;
        }
    }
}
int main(){
    int n,m1,n1,m2,n2;
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    scanf("%d %d %d %d",&m1,&n1,&m2,&n2);
    exchange(a,n,m1,n1,m2,n2);
    for(int i=0;i<n;i++){
        printf("%d ",a[i]);
    }
}

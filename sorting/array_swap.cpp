#include <stdio.h>
void swap(int a[],int n,int k){
    int t;
    for(int i=k;i<n;i++){
        for(int j=i;j>i-k;j--){
            t=a[j];
            a[j]=a[j-1];
            a[j-1]=t;
        }
    }
}
int main(void)
{
    int n,k;
    scanf("%d %d",&n,&k);
    int a[n];
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    swap(a,n,k);
    for(int i=0;i<n;i++) printf("%d",a[i]);
    return 0;
}

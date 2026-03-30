#include <stdio.h>
void order(int a[][4],int m){
     int left=0,right=3,top=0,bottom=m-1;
    while(left<=right&&top<=bottom){
        for(int i=left;i<=right;i++){
            printf("%d ",a[top][i]);
        }
        top++;
        for(int i=top;i<=bottom;i++){
            printf("%d ",a[i][right]);
        }
        right--;
        for(int i=right;i>=left;i--){
            printf("%d ",a[bottom][i]);
        }
        bottom--;
        for(int i=bottom;i>=top;i--){
            printf("%d ",a[i][left]);
        }
        left++;
    }
}
int main()
{
    int m;
    scanf("%d",&m);
    int a[m][4];
    for(int i=0;i<m;i++){
        for(int j=0;j<4;j++){
            scanf("%d",&a[i][j]);
        }
    }
    order(a,m);
    return 0;
}

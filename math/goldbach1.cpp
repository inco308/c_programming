#include<stdio.h>
#include<math.h>
void g(int n){
    for(int i=2;i<=n/2;i++){
        for(int j=2;j<=sqrt(i);j++){
            if(i>2&&i%j==0) break;
            else{
                if((n-i)%j==0) break;//注意要验证i与n-i都是质数不好直接写，可另定义一个is_prime函数用于质数的验证// 
                else{
                    printf("%d=%d+%d",n,i,n-i);
                    break;
                }
            } 
        }
    }
}
int main() {
    int n;
    while (scanf("%d", &n) != EOF && n >= 4 && n % 2 == 0) {
        g(n);
    }
    return 0;
}

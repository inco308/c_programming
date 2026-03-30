#include<stdio.h>
#include<math.h>
#define s(a,b,c) ((a+b+c)/2.0)
#define area(s,a,b,c) sqrt(s*(s-a)*(s-b)*(s-c))
int main(){
    double a,b,c,S;
    scanf("%lf%lf%lf",&a,&b,&c);
    S=s(a,b,c);
    printf("s=%.2f\narea=%.2f",S,area(S,a,b,c));
}

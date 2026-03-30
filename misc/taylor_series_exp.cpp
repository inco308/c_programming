#include<stdio.h> 

double sum(double x, int n) { 
    double term = 1.0; 
    double result = 1.0;
    for (int i = 1; i <= n; i++) { 
        term *= x / i; 
        result += term;
    } 
    return result; 
}  

int main() { 
    double x; 
    int n; 
    printf("Input x and n:"); 
    scanf("%lf%d", &x, &n); 
    printf("The result is %lf", sum(x, n));
    return 0;    
}

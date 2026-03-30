#include<stdio.h>
int gcd(int a,int b){
	if(!b){
		return a;
	}
	return gcd(b,a%b);
}
int main(){
	int a=8,b=12;
	printf("%d",gcd(a,b));
	return 0;
} 

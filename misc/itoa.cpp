#include<stdio.h>
int main(){
    int a;
    char b[33];
    scanf("%d", &a);
    for(int i = 0; i < 32; i++){
        b[i] = ((a>>(31-i))&1)+'0'; 
    }
    b[32] = '\0';
    for(int i = 0; i < 32; i++){
        printf("%c", b[i]); 
    }
    return 0;
}

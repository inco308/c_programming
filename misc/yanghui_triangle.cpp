#include <stdio.h>

int main() {
    int n, i, j;
    scanf("%d", &n);
    for (i = 0; i <= n; i++) {
        for (j = 0; j < n + (2*(n-i)); j++) {
            printf(" "); 
        }
        for (j = 0; j <= i; j++) {
            int num = 1;
            for (int k = 1; k <= j; k++) {
                num = num * (i - j + k) / k;
            }
            printf("%4d", num); 
        }
        printf("\n"); 
    }
    return 0;
}

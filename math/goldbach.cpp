#include <stdio.h>
#include <math.h>
int is_prime(int num);
void goldbach(int n);
int main() {
    int n;
    while (scanf("%d", &n) != EOF && n >= 4 && n % 2 == 0) {
        goldbach(n);
    }
    return 0;
}
int is_prime(int num) {
    if (num <= 1) return 0;
    if (num == 2) return 1;
    if (num % 2 == 0) return 0;
    for (int i = 3; i <= sqrt(num); i += 2) {
        if (num % i == 0) return 0;
    }
    return 1;
}
void goldbach(int n) {
    for (int i = 2; i <= n / 2; i++) {
        if (is_prime(i) && is_prime(n - i)) {
            printf("%d=%d+%d\n", n, i, n - i);
            break; 
        }
    }
}

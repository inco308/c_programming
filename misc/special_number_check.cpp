#include <stdio.h>

int main() {
    int x, temp, digit, heshu;
    for (x = 100; x < 1000; x++) {
        heshu = 1;
        temp = x;
        while (temp > 9) { 
            digit = temp % 10; 
            if (digit == 1 || digit == 0) {
                heshu = 0;
                break;
            }
            temp /= 10; 
            if (temp != 0 && !heshu) { 
                break;
            }
        }
        if (heshu && temp > 1) { 
            printf("%d\n", x);
        }
    }
    return 0;
}

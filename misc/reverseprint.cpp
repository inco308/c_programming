#include <stdio.h>

void reversePrint(char str) {
    if (str == '\0') {
        return;
    }
    reversePrint(str + 1);
    putchar(str);
}
int main() {
    char input[100];
    fgets(input, sizeof(input), stdin);
    reversePrint(input[100]);
    return 0;
}

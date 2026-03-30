#include <stdio.h>
#define MAX 1000
int main() {
    char text[MAX];
    int counts[3] = {0};
    scanf("%s",text);
    for (int i = 0; text[i] != '\0'; i++) {
        if (text[i]>='0'&&text[i]<='9') { 
            counts[0]++;
        } else if ((text[i]>='a'&&text[i]<='z')||(text[i]>='A'&&text[i]<='Z')) { 
            counts[1]++;
        } else {
            counts[2]++;
        }
    }
    printf("%d %d %d", counts[0],counts[1],counts[2]);
    return 0;
}

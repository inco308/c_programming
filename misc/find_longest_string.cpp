#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#define n 16
char* findLongestString(char* strings[], int* length) {
    int maxLen = 0;
    char* longest = NULL;
    for (int i = 0; i < n; i++) {
        int len = strlen(strings[i]);
        if (len > maxLen) {
            maxLen = len;
            longest = strings[i];
        }
    }
    *length = maxLen;
    return longest;
}
int main() {
    char* strings[n];
    for (int i = 0; i < n; i++) {
        strings[i] = (char*)malloc(100 * sizeof(char));
        scanf("%s", strings[i]);
    }
    int length;
    char* longest = findLongestString(strings, &length);
    printf("%s %d\n", longest, length);
    for (int i = 0; i < n; i++) {
        free(strings[i]);
    }
    return 0;
}

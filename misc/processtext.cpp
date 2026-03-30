#include <stdio.h>
#include <string.h>
#include <stdlib.h>
void process(char *p) {
    int x = 0, t = 0;
    while (p[t] == ' ' || p[t] == '\t') {
        t++;
    }
    while (p[t]!= '\0') {
        if (p[t] == ' ') {
            if (p[t + 1] == ' ') {
                t++;
                continue;
            }
            p[x++] = ' ';
        } else {
            p[x++] = p[t++];
        }
    }
    p[x] = '\0';
}
int main() {
    int n;
    scanf("%d", &n);
    getchar();  
    char **p = (char **)malloc(n * sizeof(char *));
    for (int i = 0; i < n; i++) {
        char text[81];
        fgets(text, sizeof(text), stdin);
        p[i] = (char *)malloc((strlen(text) + 1) * sizeof(char));
        strcpy(p[i], text);
        process(p[i]);
    }
    for (int i = 0; i < n; i++) {
        printf("%s", p[i]);
        if(i<n-1) printf("\n");
        free(p[i]);  
    }
    free(p);  
    return 0;
}

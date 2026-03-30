#include "slink.h"
#include <stdbool.h>

bool check(char *str)
{
    // 在这里补全代码
    /****begin*****/
    LinkStack st;
    InitStack(&st);
    int flag = 1;
    int i = 0;
    while (str[i] != '\0' && flag == 1) {
        switch (str[i]) {
            case '(':
            case '[':
            case '{':
                Push(&st, str[i]);
                break;
            case ')':
                if (StackEmpty(&st) || GetTop(&st) != '(') {
                    flag = 0;
                } else {
                    Pop(&st);
                }
                break;
            case ']':
                if (StackEmpty(&st) || GetTop(&st) != '[') {
                    flag = 0;
                } else {
                    Pop(&st);
                }
                break;
            case '}':
                if (StackEmpty(&st) || GetTop(&st) != '{') {
                    flag = 0;
                } else {
                    Pop(&st);
                }
                break;
        }
        i++;
    }
    if (StackEmpty(&st) && flag == 1) {
        return true;
    } else {
        return false;
    }
    /****end******/
}

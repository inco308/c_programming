#include <stdio.h>

// 检查在给定行中是否存在连续的num个空座位
int checkAdjacent(int a[][5], int row, int num) {
    int emptyCount = 0;
    int startCol = -1;
    for (int col = 0; col < 5; col++) {
        if (a[row][col] == 0) {
            emptyCount++;
            if (emptyCount == 1) {
                startCol = col;
            }
            if (emptyCount == num) {
                return startCol;
            }
        } else {
            emptyCount = 0;
            startCol = -1;
        }
    }
    return -1;
}

// 在整个车厢中找到编号最小的num个空座位并标记
void assignNonAdjacent(int a[][5], int num) {
    int count = 0;
    for (int row = 0; row < 20 && count < num; row++) {
        for (int col = 0; col < 5 && count < num; col++) {
            if (a[row][col] == 0) {
                a[row][col] = 1;
                count++;
            }
        }
    }
}

void solve(int b[], int a[][5], int n) {
    for (int i = 0; i < n; i++) {
        int startCol = -1;
        // 先尝试寻找同一排相邻的空座位进行分配
        for (int row = 0; row < 20; row++) {
            startCol = checkAdjacent(a, row, b[i]);
            if (startCol!= -1) {
                for (int m = startCol; m < startCol + b[i]; m++) {
                    a[row][m] = 1;
                    if (m == 4) printf("%d%c ", row + 1, m + 1 + 'A');
                    else printf("%d%c ", row + 1, m + 'A');
                }
                printf("\n");
                break;
            }
        }
        // 如果没有找到同一排相邻的空座位可分配，尝试在整个车厢找编号最小的空座位分配
        if (startCol == -1) {
            assignNonAdjacent(a, b[i]);
            int count = 0;
            for (int row = 0; row < 20 && count < b[i]; row++) {
                for (int col = 0; col < 5 && count < b[i]; col++) {
                    if (a[row][col] == 1 && count < b[i]) {
                        if (col == 4) printf("%d%c ", row + 1, col + 1 + 'A');
                        else printf("%d%c ", row + 1, col + 'A');
                        count++;
                    }
                }
            }
            printf("\n");
        }
    }
}

int main() {
    int n;
    int a[20][5] = {0};
    int b[20];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &b[i]);
    }
    solve(b, a, n);
    return 0;
}

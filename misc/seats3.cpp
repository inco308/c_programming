#include <stdio.h>
void solve(int b[], int a[][5], int n) {
    for (int i = 0; i < n; i++) {
        int assigned = 0;
        for (int row = 0; row < 20; row++) {
            int emptyCount = 0;
            int startCol = -1;
            for (int col = 0; col < 5; col++) {
                if (a[row][col] == 0) {
                    emptyCount++;
                    if (emptyCount == 1) {
                        startCol = col;
                    }
                    if (emptyCount == b[i]) {
                        for (int m = startCol; m < startCol + b[i] - 1; m++) {
                            a[row][m] = 1;
                            if(m == 4) printf("%d%c ", row + 1, m + 1 + 'A');
                            else printf("%d%c ", row + 1, m + 'A');
                        }
                        int t = startCol + b[i] - 1;
                        a[row][t] = 1;
                        if(t == 4) printf("%d%c", row + 1, t + 1 + 'A');
                        else printf("%d%c", row + 1, t + 'A');
                        if(i<n-1) printf("\n");
                        assigned = 1;
                        break;
                    }
                } else {
                    emptyCount = 0;
                    startCol = -1;
                }
            }
            if (assigned) break; 
		}
		if (!assigned) {
            int count = 0;
            for (int row = 0; row < 20 && count < b[i]; row++) {
                for (int col = 0; col < 5 && count < b[i]; col++) {
                    if (a[row][col] == 0) {
                        a[row][col] = 1;
                        if(col == 4) printf("%d%c ", row + 1, col +1 + 'A');
                        else printf("%d%c ", row + 1, col + 'A');
                        count++;
                        if (count == b[i]) {
                            if (i < n - 1) printf("\n");
                            break;
                        }
                    }
                }
            }
        }
    }
}
int main() {
    int n;
    int a[20][5] = {0};
    int b[100];  
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &b[i]);
    }
    solve(b, a, n);
    return 0;
}

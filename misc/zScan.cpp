#include <stdio.h>
#include <stdlib.h>
void zScan(int **matrix, int m, int n) {
    int row = 0, col = 0;
    int direction = 1; 
    for (int i = 0; i < m * n; i++) {
        printf("%d ", matrix[row][col]);
        if (direction == 1) {
            if (col + 1 < n && row - 1 >= 0) {
                col++;
                row--;
            } else if (col + 1 < n) {
                col++;
                direction = -1;
            } else {
                row++;
                direction = -1;
            }
        } else {
            if (col - 1 >= 0 && row + 1 < m) {
                col--;
                row++;
            } else if (row + 1 < m) {
                row++;
                direction = 1;
            } else {
                col++;
                direction = 1;
            }
        }
    }
}
int main() {
    int m, n;
    scanf("%d %d", &m, &n);
    int **matrix = (int **)malloc(m * sizeof(int *));
    for (int i = 0; i < m; i++) {
        matrix[i] = (int *)malloc(n * sizeof(int));
    }
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    zScan(matrix, m, n);
    for (int i = 0; i < m; i++) {
        free(matrix[i]);
    }
    free(matrix);
    return 0;
}

#include <stdio.h>
#include <stdlib.h>
void rotateMatrix(int *matrix, int rows, int cols);
int main() {
    int n, m;
    scanf("%d %d", &n, &m);
    int *matrix = (int *)malloc(n * m * sizeof(int));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            scanf("%d", &matrix[i * m + j]);
        }
    }
    rotateMatrix(matrix, n, m);
    for (int i = 0; i < m; ++i) {
        for (int j = 0; j < n; ++j) {
            printf("%d ", matrix[i * n + j]);
        }
        printf("\n");
    } 
    free(matrix);
    return 0;
}
void rotateMatrix(int *matrix, int rows, int cols) {
    int temp[rows * cols];
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            temp[(cols - 1 - j) * rows + i] = matrix[i * cols + j];
        }
    }
    for (int i = 0; i < rows * cols; ++i) {
        matrix[i] = temp[i];
    }
}


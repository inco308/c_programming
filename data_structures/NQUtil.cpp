#include <stdio.h>
// 判断在给定棋盘状态下，在(row, col)位置放置皇后是否安全
int is_safe(int board[][10], int row, int col, int n) {
    // 检查列
    for (int i = 0; i < row; i++) {
        if (board[i][col] == 1) 
            return 0;
    }
    // 检查左上方对角线
    for (int i = row, j = col; i >= 0 && j >= 0; i--, j--) {
        if (board[i][j] == 1) 
            return 0;
    }
    // 检查右上方对角线
    for (int i = row, j = col; i >= 0 && j < n; i--, j++) {
        if (board[i][j] == 1) 
            return 0;
    }
    return 1;
}
// 递归函数用于放置皇后并计算摆放法数量
void solve_n_queens_util(int board[][10], int row, int n, int *count) {
    if (row == n) {
        (*count)++;
        return;
    }
    for (int col = 0; col < n; col++) {
        if (is_safe(board, row, col, n)) {
            board[row][col] = 1;
            solve_n_queens_util(board, row + 1, n, count);
            board[row][col] = 0;
        }
    }
}
// 解决N皇后问题，返回摆放法数量
int solve_n_queens(int n) {
    if (n < 1 || n > 10) {
        printf("输入错误");  // 输入不合法，返回0表示无解
    }
    int board[10][10] = {0};  // 定义棋盘二维数组并初始化为0
    int count = 0;
    solve_n_queens_util(board, 0, n, &count);
    return count;
}
int main() {
    int n;
    scanf("%d", &n);
    int result = solve_n_queens(n);
    if (result == 0) printf("无解\n");
    else printf("%d\n", result);
    return 0;
}

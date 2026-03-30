#include <iostream>
#include <vector>

const int MAXN = 100;
int ans[MAXN];
int n ,m;
int a[MAXN][MAXN];
int path_count = 0;

void dfs(int k, int id) {
    ans[id] = k;
    bool f = true;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            if (a[i][j]) {
                f = false;
                break;
            }
        }
        if (!f) break;
    }
    if (f) {
        path_count++;
        std::cout << "Path " << path_count << ": ";
        for (int i = 1; i <= id; i++) {
            std::cout << ans[i] << " ";
        }
        std::cout << std::endl;
        return;
    }
    for (int i = 1; i <= n; i++) {
        if (a[k][i]) {
            a[k][i] = 0;
            a[i][k] = 0;
            dfs(i, id + 1);
            a[k][i] = 1;
            a[i][k] = 1;
        }
    }
}

int main() {
    // 初始化 n 和 a 数组
    n = 5;
    m = 5;
    for (int i = 1; i <= 3; i++) {
        for (int j = 1; j <= 3; j++) {
            a[i][j] = (i != j) ? 1 : 0; // 排除自环边
        }
    }
    // 从节点 3 开始搜索
    dfs(3, 1);
    std::cout << "Total paths found: " << path_count << std::endl;
    return 0;
}    

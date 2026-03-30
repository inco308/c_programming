#include <iostream>
#include <vector>
using namespace std;

const int MAXN = 100;
vector<int> h[MAXN];
bool vis[MAXN];
int n;
int ans = 0;

int dfs(int k, int cnt) {
    if (cnt == n) return 1;
    int res = 0;
    for (int i = 0; i < h[k].size(); i++) {
        int next = h[k][i];
        if (!vis[next]) {
            vis[next] = true;
            res += dfs(next, cnt + 1);
            vis[next] = false;
        }
    }
    return res;
}

int main() {
    // 初始化 n
    n = 5;

    // 构建图的邻接表
    // 所有节点两两连接（完全图）
for (int i = 1; i <= 5; i++) {
    for (int j = 1; j <= 5; j++) {
        if (i != j) h[i].push_back(j);
    }
}
// 输出结果：Total paths: 120（即5!）

    for (int i = 1; i <= n; i++) {
        vis[i] = true;
        ans += dfs(i, 1);
        vis[i] = false;
    }

    cout << "Total paths: " << ans << endl;

    return 0;
}

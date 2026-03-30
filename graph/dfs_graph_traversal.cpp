#include <iostream>
#include <set>
#include <cstdio>
using namespace std;

const int MAXN = 1005;
bool vis[MAXN];
set<int> st[MAXN];
int n, m;

void dfs(int k) {
    if (vis[k]) return;
    vis[k] = 1;
    printf("%d ", k);
    for (set<int>::iterator it = st[k].begin(); it != st[k].end(); it++) {
        dfs(*it);
    }
}

int main() {
    // 输入节点数和边数
    cin >> n >> m;

    // 构建图的邻接表
    for (int i = 1; i <= m; i++) {
        int u, v;
        scanf("%d %d", &u, &v);
        st[u].insert(v);
    }

    // 从节点 1 开始进行深度优先搜索
    dfs(1);

    // 对未访问的节点进行深度优先搜索
    for (int i = 1; i <= n; i++) {
        if (!vis[i]) dfs(i);
    }

    return 0;
}    

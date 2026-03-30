#include <iostream>
#include <vector>
#include <cstdio>

const int MAXN = 1000;

int main() {
    struct node {
        std::vector<int> v;
    } a[MAXN];

    int m;
    std::cout << "请输入边的数量: ";
    std::cin >> m;

    for (int i = 1; i <= m; i++) {
        int u, v;
        std::scanf("%d %d", &u, &v);
        a[u].v.push_back(v);
        a[v].v.push_back(u);
    }

    // 可以在这里添加输出邻接表的代码来验证结果
    for (int i = 0; i < MAXN; i++) {
        if (!a[i].v.empty()) {
            std::cout << "节点 " << i << " 的邻接节点: ";
            for (int j = 0; j < a[i].v.size(); j++) {
                std::cout << a[i].v[j] << " ";
            }
            std::cout << std::endl;
        }
    }

    return 0;
}    

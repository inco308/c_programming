#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int id, step;
} Node;

int main() {
    int n;
    scanf("%d", &n);
    
    // 动态分配数组避免栈溢出
    int *a = (int *)malloc((n+1)*sizeof(int));
    int *b = (int *)malloc((n+1)*sizeof(int));
    int *k = (int *)malloc((n+1)*sizeof(int));
    int *vis = (int *)calloc(n+1, sizeof(int));
    
    for (int i = 1; i <= n; i++) {
        scanf("%d", &a[i]);
        b[i] = i - a[i];
    }
    for (int i = 1; i <= n; i++) scanf("%d", &k[i]);

    // 用数组模拟队列
    Node *q = (Node *)malloc(2*(n+1)*sizeof(Node));
    int front = 0, rear = 0;
    q[rear++] = (Node){1, 0}; // 初始节点入队

    int ans = -1, max_reach = 0;
    
    while (front < rear) {
        Node cur = q[front++];
        if (vis[cur.id]) continue;
        vis[cur.id] = 1;
        
        if (cur.id == n) {
            ans = cur.step;
            break;
        }
        
        int range = cur.id + k[cur.id];
        if (range <= max_reach) continue;
        
        if (range >= n) {
            q[rear++] = (Node){n, cur.step + 1};
            continue;
        }
        
        int start = max_reach > cur.id ? max_reach + 1 : cur.id + 1;
        for (int i = start; i <= range; i++) {
            q[rear++] = (Node){b[i], cur.step + 1};
        }
        max_reach = range > max_reach ? range : max_reach;
    }
    
    printf("%d\n", ans);
    
    // 释放内存
    free(a); free(b); free(k); free(vis); free(q);
    return 0;
}


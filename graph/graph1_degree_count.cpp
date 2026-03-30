/**
 * @file graph1_degree_count.cpp
 * @brief 无向图的构建及节点度数统计
 * 
 * 功能：读取节点连接信息建立邻接表，统计并输出度数大于1的节点及其度数。
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct arc {
    char name[20];
    float dist;
    struct arc *next;
} arc;

typedef struct Head {
    char name[20];
    arc *add;
} Head;

// 查找站点索引，若未找到则添加新站点
int find_or_add(Head *heads, int *count, const char *name) {
    for (int i = 0; i < *count; i++) {
        if (strcmp(heads[i].name, name) == 0) {
            return i;
        }
    }
    strcpy(heads[*count].name, name);
    heads[*count].add = NULL;
    return (*count)++;
}

// 添加双向边
void add_edge(Head *heads, int *count, const char *n1, const char *n2, float dist) {
    int idx1 = find_or_add(heads, count, n1);
    int idx2 = find_or_add(heads, count, n2);

    arc *new_arc = (arc *)malloc(sizeof(arc));
    strcpy(new_arc->name, n2);
    new_arc->dist = dist;
    new_arc->next = heads[idx1].add;
    heads[idx1].add = new_arc;

    new_arc = (arc *)malloc(sizeof(arc));
    strcpy(new_arc->name, n1);
    new_arc->dist = dist;
    new_arc->next = heads[idx2].add;
    heads[idx2].add = new_arc;
}

// 计算相邻站点数量
int count_adj(arc *head) {
    int cnt = 0;
    for (arc *cur = head; cur; cur = cur->next) {
        cnt++;
    }
    return cnt;
}

// 释放边的内存
void free_edges(arc *head) {
    arc *temp;
    while (head) {
        temp = head;
        head = head->next;
        free(temp);
    }
}

int main() {
    Head heads[1000];
    int head_count = 0;
    char n1[20], n2[20];
    float dist;

    while (scanf("%s", n1) == 1 && strcmp(n1, "END!") != 0) {
        scanf("%s %f", n2, &dist);
        add_edge(heads, &head_count, n1, n2, dist);
    }

    for (int i = 0; i < head_count; i++) {
        int cnt = count_adj(heads[i].add);
        if (cnt > 1) {
            printf("%s %d\n", heads[i].name, cnt);
        }
    }

    for (int i = 0; i < head_count; i++) {
        free_edges(heads[i].add);
    }

    return 0;
}    


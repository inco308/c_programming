/**
 * @file graph2_dijkstra_path.cpp
 * @brief 使用 Dijkstra 算法求解单源最短路径
 * 
 * 功能：不仅输出从起点到终点的最短路径距离，还能够回溯输出途经的具体站点路径。
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <float.h>

typedef struct arc {
    char name[20];
    float dist;
    struct arc *next;
} arc;

typedef struct Head {
    char name[20];
    arc *add;
} Head;

// 查找站点索引
int findIndex(Head *heads, int headCount, const char *name) {
    for (int i = 0; i < headCount; i++) {
        if (strcmp(heads[i].name, name) == 0) {
            return i;
        }
    }
    return -1;
}

// 添加边到邻接表
void addEdge(Head *heads, int *headCount, const char *name1, const char *name2, float dist) {
    int index1 = findIndex(heads, *headCount, name1);
    if (index1 == -1) {
        strcpy(heads[*headCount].name, name1);
        heads[*headCount].add = NULL;
        index1 = (*headCount)++;
    }
    int index2 = findIndex(heads, *headCount, name2);
    if (index2 == -1) {
        strcpy(heads[*headCount].name, name2);
        heads[*headCount].add = NULL;
        index2 = (*headCount)++;
    }

    arc *newArc1 = (arc *)malloc(sizeof(arc));
    strcpy(newArc1->name, name2);
    newArc1->dist = dist;
    newArc1->next = heads[index1].add;
    heads[index1].add = newArc1;

    arc *newArc2 = (arc *)malloc(sizeof(arc));
    strcpy(newArc2->name, name1);
    newArc2->dist = dist;
    newArc2->next = heads[index2].add;
    heads[index2].add = newArc2;
}

void dijkstra(Head *heads, int headCount, int start, int end) {
    float dist[1000];
    int prev[1000];
    int visited[1000] = {0};

    for (int i = 0; i < headCount; i++) {
        dist[i] = FLT_MAX;
        prev[i] = -1;
    }
    dist[start] = 0;

    for (int i = 0; i < headCount; i++) {
        float minDist = FLT_MAX;
        int minIndex = -1;
        for (int j = 0; j < headCount; j++) {
            if (!visited[j] && dist[j] < minDist) {
                minDist = dist[j];
                minIndex = j;
            }
        }

        if (minIndex == -1) break;
        visited[minIndex] = 1;

        arc *current = heads[minIndex].add;
        while (current != NULL) {
            int neighborIndex = findIndex(heads, headCount, current->name);
            float newDist = dist[minIndex] + current->dist;
            if (newDist < dist[neighborIndex]) {
                dist[neighborIndex] = newDist;
                prev[neighborIndex] = minIndex;
            }
            current = current->next;
        }
    }

    // 存储路径
    int path[1000];
    int pathIndex = 0;
    for (int at = end; at != -1; at = prev[at]) {
        path[pathIndex++] = at;
    }

    // 反转路径
    for (int i = 0; i < pathIndex / 2; i++) {
        int temp = path[i];
        path[i] = path[pathIndex - i - 1];
        path[pathIndex - i - 1] = temp;
    }

    // 输出路径
    for (int i = 0; i < pathIndex; i++) {
        printf("%s ", heads[path[i]].name);
    }
    printf("%.2f\n", dist[end]);
}

int main() {
    Head heads[1000];
    int headCount = 0;
    char name1[20], name2[20];
    float dist;

    // 读取地铁线路信息
    while (1) {
        if (scanf("%s", name1) != 1) break;
        if (strcmp(name1, "END!") == 0) break;
        scanf("%s %f", name2, &dist);
        addEdge(heads, &headCount, name1, name2, dist);
    }

    // 读取起点和终点
    char startName[20], endName[20];
    scanf("%s %s", startName, endName);
    int startIndex = findIndex(heads, headCount, startName);
    int endIndex = findIndex(heads, headCount, endName);
    dijkstra(heads, headCount, startIndex, endIndex);

    // 释放内存
    for (int i = 0; i < headCount; i++) {
        arc *current = heads[i].add;
        while (current != NULL) {
            arc *temp = current;
            current = current->next;
            free(temp);
        }
    }

    return 0;
}    


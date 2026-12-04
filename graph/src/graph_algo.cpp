#include "graph_algo.h"
#include <iostream>
#include <algorithm>

using namespace std;

// ============ 拓扑排序 BFS 版 ============
vector<int> topologicalSortBFS(int n, const vector<vector<int>>& adj) {
    vector<int> inDegree(n, 0);
    for (int u = 0; u < n; ++u) {
        for (int v : adj[u]) {
            inDegree[v]++;
        }
    }

    queue<int> q;
    for (int i = 0; i < n; ++i) {
        if (inDegree[i] == 0) {
            q.push(i);
        }
    }

    vector<int> result;
    while (!q.empty()) {
        int cur = q.front();
        q.pop();
        result.push_back(cur);

        for (int next : adj[cur]) {
            inDegree[next]--;
            if (inDegree[next] == 0) {
                q.push(next);
            }
        }
    }

    if (result.size() != n) {
        return {}; // 有环，返回空数组
    }
    return result;
}

// ============ 拓扑排序 DFS 版 ============
void dfsTopo(int u, const vector<vector<int>>& adj, vector<bool>& visited, vector<int>& result) {
    visited[u] = true;
    for (int v : adj[u]) {
        if (!visited[v]) {
            dfsTopo(v, adj, visited, result);
        }
    }
    result.push_back(u);
}

vector<int> topologicalSortDFS(int n, const vector<vector<int>>& adj) {
    vector<bool> visited(n, false);
    vector<int> result;

    for (int i = 0; i < n; ++i) {
        if (!visited[i]) {
            dfsTopo(i, adj, visited, result);
        }
    }

    reverse(result.begin(), result.end());
    return result;
}

// ============ 欧拉回路与欧拉路径 ============
// 注意：这里的 adj 默认是无向图，如果是无向图，入度 = 出度 = 度数。
bool hasEulerianCircuit(int n, const vector<vector<int>>& adj) {
    // 1. 所有的非孤立顶点必须属于同一个连通分量（这里先不写并查集，假设连通）
    // 2. 所有顶点的度数必须为偶数
    for (int i = 0; i < n; ++i) {
        if (adj[i].size() % 2 != 0) {
            return false;
        }
    }
    return true;
}

bool hasEulerianPath(int n, const vector<vector<int>>& adj) {
    // 1. 连通
    // 2. 奇数度的顶点只能有 0 个或 2 个
    int oddCount = 0;
    for (int i = 0; i < n; ++i) {
        if (adj[i].size() % 2 != 0) {
            oddCount++;
        }
    }
    return oddCount == 0 || oddCount == 2;
}
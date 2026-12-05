#include <iostream>
#include <vector>
#include "graph_traversal.h"
#include "graph_algo.h"
#include "union_find.h" // 别忘了加上这个头文件

using namespace std;

int main() {
    // ==========================================
    // 测试 1：基础无向图的 DFS 和 BFS
    // ==========================================
    cout << "=== 基础无向图遍历 ===" << endl;
    int n1 = 5;
    vector<vector<int>> adj1(n1);

    auto addEdge1 = [&](int u, int v) {
        adj1[u].push_back(v);
        adj1[v].push_back(u);
    };

    addEdge1(0, 1);
    addEdge1(0, 2);
    addEdge1(1, 3);
    addEdge1(1, 4);

    cout << "DFS: ";
    vector<bool> visited_dfs(n1, false);
    dfs(0, adj1, visited_dfs); 
    cout << endl;

    cout << "BFS: ";
    vector<bool> visited_bfs(n1, false);
    bfs(0, adj1, visited_bfs);
    cout << endl;
    cout << endl;


    // ==========================================
    // 测试 2：有向图的拓扑排序
    // ==========================================
    cout << "=== 拓扑排序 ===" << endl;
    int n2 = 4;
    vector<vector<int>> topoAdj(n2);
    
    auto addDirectedEdge = [&](int u, int v) {
        topoAdj[u].push_back(v);
    };
    
    addDirectedEdge(0, 1);
    addDirectedEdge(0, 2);
    addDirectedEdge(1, 3);
    addDirectedEdge(2, 3);

    vector<int> topoBFS = topologicalSortBFS(n2, topoAdj);
    cout << "拓扑排序(BFS入度法): ";
    for (int x : topoBFS) cout << x << " ";
    cout << endl;

    vector<int> topoDFS = topologicalSortDFS(n2, topoAdj);
    cout << "拓扑排序(DFS逆后序): ";
    for (int x : topoDFS) cout << x << " ";
    cout << endl;
    cout << endl;


    // ==========================================
    // 测试 3：无向图的欧拉路径与欧拉回路
    // ==========================================
    cout << "=== 欧拉路径与回路 ===" << endl;
    int n3 = 4;
    vector<vector<int>> eulerAdj(n3);
    
    auto addUndirectedEdge = [&](int u, int v) {
        eulerAdj[u].push_back(v);
        eulerAdj[v].push_back(u);
    };
    
    addUndirectedEdge(0, 1);
    addUndirectedEdge(1, 2);
    addUndirectedEdge(2, 3);
    addUndirectedEdge(3, 0);

    cout << "是否存在欧拉回路: " << (hasEulerianCircuit(n3, eulerAdj) ? "Yes" : "No") << endl;
    cout << "是否存在欧拉路径: " << (hasEulerianPath(n3, eulerAdj) ? "Yes" : "No") << endl;
    cout << endl;


    // ==========================================
    // 测试 4：并查集 (Union-Find)
    // ==========================================
    cout << "=== 并查集测试 ===" << endl;
    int n4 = 5;
    vector<int> parent(n4, -1); // 初始化，每个人都是根

    unionSets(parent, 0, 1);
    unionSets(parent, 2, 3);
    unionSets(parent, 1, 3);

    cout << "递归版 查找 0 和 3 是否连通: " << (findRecursive(parent, 0) == findRecursive(parent, 3) ? "是" : "否") << endl;
    
    // 重置 parent 测试非递归版
    vector<int> parent2(n4, -1);
    unionSets(parent2, 0, 1);
    unionSets(parent2, 2, 3);
    unionSets(parent2, 1, 3);
    
    cout << "非递归 查找 0 和 3 是否连通: " << (findIterative(parent2, 0) == findIterative(parent2, 3) ? "是" : "否") << endl;

    return 0;
}
#include <iostream>
#include <vector>
#include "graph.h"

using namespace std;

int main() {
    int n = 5;
    vector<vector<int>> adj(n);

    // Lambda 表达式：定义了一个名叫 addEdge 的小函数
    // [&] 表示捕获外部作用域的所有变量（按引用传递，所以能修改 adj）
    auto addEdge = [&](int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    };

    // 像普通函数一样调用它
    addEdge(0, 1);
    addEdge(0, 2);
    addEdge(1, 3);
    addEdge(1, 4);

    cout << "DFS: ";
    vector<bool> visited_dfs(n, false);
    dfs(0, adj, visited_dfs); 
    cout << endl;

    cout << "BFS: ";
    vector<bool> visited_bfs(n, false);
    bfs(0, adj, visited_bfs);
    cout << endl;

    return 0;
}
#pragma once
#include <vector>
#include <queue>

// 拓扑排序 - BFS(入度) 版
std::vector<int> topologicalSortBFS(int n, const std::vector<std::vector<int>>& adj);

// 拓扑排序 - DFS 版 (借助后序)
std::vector<int> topologicalSortDFS(int n, const std::vector<std::vector<int>>& adj);

// 欧拉路径/回路检测
bool hasEulerianPath(int n, const std::vector<std::vector<int>>& adj);
bool hasEulerianCircuit(int n, const std::vector<std::vector<int>>& adj);
#pragma once
#include <vector>

void dfs(int u, const std::vector<std::vector<int>>& adj, std::vector<bool>& visited);

void bfs(int start, const std::vector<std::vector<int>>& adj, std::vector<bool>& visited);
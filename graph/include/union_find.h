#pragma once
#include <vector>

int findRecursive(std::vector<int>& p, int x); // 递归版（路径压缩）
int findIterative(std::vector<int>& p, int x); // 非递归版（路径压缩）
void unionSets(std::vector<int>& p, int x, int y);
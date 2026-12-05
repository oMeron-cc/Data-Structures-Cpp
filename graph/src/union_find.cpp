#include "union_find.h"

using namespace std;

int findRecursive(vector<int>& p, int x) {
    if (p[x] == -1) {
        return x;
    }
    return p[x] = findRecursive(p, p[x]);
}

// 非递归版（迭代版）
int findIterative(vector<int>& p, int x) {
    int root = x;
    // 1. 先顺着树往上爬，找到真正的根
    while (p[root] != -1) {
        root = p[root];
    }
    
    // 2. 路径压缩：把刚才爬过的所有节点，全部直接挂到根节点下
    int curr = x;
    while (curr != root) {
        int next = p[curr]; // 先记住原来的上级
        p[curr] = root;     // 把当前节点直接连根
        curr = next;        // 继续处理原来的上级
    }
    
    return root;
}

void unionSets(vector<int>& p, int x, int y) {
    int rootX = findRecursive(p, x);
    int rootY = findRecursive(p, y);
    if (rootX != rootY) {
        p[rootX] = rootY;
    }
}
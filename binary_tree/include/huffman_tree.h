#pragma once
#include <vector>
#include <queue>

struct HuffmanNode {
    int weight;
    HuffmanNode* left;
    HuffmanNode* right;

    HuffmanNode(int w) : weight(w), left(nullptr), right(nullptr) {}
};

class HuffmanTree {
public:
    static int buildAndGetWPL(const std::vector<int>& weights);
};
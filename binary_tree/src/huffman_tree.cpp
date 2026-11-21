#include "huffman_tree.h"

using namespace std;

struct Compare {
    bool operator()(HuffmanNode* a, HuffmanNode* b) {
        return a->weight > b->weight;
    }
};

int HuffmanTree::buildAndGetWPL(const vector<int>& weights) {
    priority_queue<HuffmanNode*, vector<HuffmanNode*>, Compare> pq;
    
    for (int w : weights) {
        pq.push(new HuffmanNode(w));
    }

    int wpl = 0;
    while (pq.size() > 1) {
        HuffmanNode* left = pq.top();
        pq.pop();
        
        HuffmanNode* right = pq.top();
        pq.pop();
        
        HuffmanNode* parent = new HuffmanNode(left->weight + right->weight);
        parent->left = left;
        parent->right = right;
        
        wpl += parent->weight;
        pq.push(parent);
    }

    return wpl;
}
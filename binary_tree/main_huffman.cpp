#include <iostream>
#include <vector>
#include "huffman_tree.h"

using namespace std;

int main() {
    vector<int> weights = {5, 9, 12, 13, 16, 45};
    
    int wpl = HuffmanTree::buildAndGetWPL(weights);
    
    cout << "WPL: " << wpl << endl;
    
    return 0;
}
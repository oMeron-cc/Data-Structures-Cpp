#include "binary_tree.h"
#include <algorithm>
#include <queue>

using namespace std;

void BinaryTree::preOrder(TreeNode* node) {
    if (!node) return;
    cout << node->data << " ";
    preOrder(node->left);
    preOrder(node->right);
}

void BinaryTree::inOrder(TreeNode* node) {
    if (!node) return;
    inOrder(node->left);
    cout << node->data << " ";
    inOrder(node->right);
}

void BinaryTree::postOrder(TreeNode* node) {
    if (!node) return;
    postOrder(node->left);
    postOrder(node->right);
    cout << node->data << " ";
}

void BinaryTree::levelOrder(TreeNode* node) {
    if (!node) return;
    
    queue<TreeNode*> q;
    q.push(node);
    
    while (!q.empty()) {
        TreeNode* curr = q.front();
        q.pop();
        
        cout << curr->data << " ";
        
        if (curr->left) q.push(curr->left);
        if (curr->right) q.push(curr->right);
    }
}

int BinaryTree::getHeight(TreeNode* node) {
    if (!node) return 0;
    return 1 + max(getHeight(node->left), getHeight(node->right));
}

void BinaryTree::clear(TreeNode* node) {
    if (!node) return;
    clear(node->left);
    clear(node->right);
    delete node;
}

int BinaryTree::size(TreeNode* node) {
    if (!node) return 0;
    return 1 + size(node->left) + size(node->right);
}
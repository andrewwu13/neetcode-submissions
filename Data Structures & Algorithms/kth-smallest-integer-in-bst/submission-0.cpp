/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

class Solution {
public:
    int kthSmallest(TreeNode* root, int k) {
        int count = k; 
        int res = root->val;
        dfs(root, count, res);
        return res;
    }
private:
    void dfs(TreeNode* node, int& count, int& res) {
        if (!node) return;
        dfs(node->left, count, res);
        if (count == 0) return;
        count--;
        if (count == 0) {
            res = node->val;
            return;
        }
        dfs(node->right, count, res);
    }
};


// kth smallest value is just equivalnet to the kth most left
// so dfs 
// traverse tree in order, counting nodes as we visit them, and then stop at kth
// smallest node
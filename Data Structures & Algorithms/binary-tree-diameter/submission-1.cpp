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
    int diameterOfBinaryTree(TreeNode* root) {
        int res = 0;
        dfs(root, res);
        return res;
    }
private:
    int dfs(TreeNode* root, int& res) {
        if (!root) return 0;
        int l = dfs(root->left, res);
        int r = dfs(root->right, res);
        res = max(res, l + r);
        return 1 + max(l, r);
    }
};


// diameter of subtree is given by max of the sums of left
// subtree hieght and right subtree height for each ndoe

// we can use iterative dfs
// each node stores height, and best diamteer
// height = 1 + max(leftHeight, rightHeight)
// diameter = max(leftHeight + rightHeight, leftDiamter, rightDiameter)
// basically itll surface up to root
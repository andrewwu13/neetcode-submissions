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
        unordered_map<TreeNode*, pair<int, int>> mp;
        // this is so deepest nodes will see that map contains nullptr
        mp[nullptr] = {0, 0};
        stack<TreeNode*> s;
        s.push(root);
        while (!s.empty()) {
            TreeNode* node = s.top();
            if (node->left && !mp.contains(node->left)) {
                s.push(node->left);
            } else if (node->right && !mp.contains(node->right)) {
                s.push(node->right);
            } else {
                // dfs 
                node = s.top();
                s.pop();
                auto[leftHeight, leftDiameter] = mp[node->left];
                auto[rightHeight, rightDiameter] = mp[node->right];
                int height = 1 + max(leftHeight, rightHeight);
                int diameter = max(leftHeight + rightHeight, max(leftDiameter, rightDiameter));
                mp[node] = {height, diameter};
            }
        }
        return mp[root].second;
    }
};


// diameter of subtree is given by max of the sums of left
// subtree hieght and right subtree height for each ndoe

// we can use iterative dfs
// each node stores height, and best diamteer
// height = 1 + max(leftHeight, rightHeight)
// diameter = max(leftHeight + rightHeight, leftDiamter, rightDiameter)
// basically itll surface up to root
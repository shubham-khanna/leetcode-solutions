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
    int rob(TreeNode* root) {
        auto ans = robUtil(root);
        return max(ans.first, ans.second);
    }
private:
    pair<int,int> robUtil(TreeNode* node) {
        if (node == nullptr) return {0,0};

        auto left = robUtil(node->left);
        auto right = robUtil(node->right);

        int rob = node->val + left.second + right.second;
        int not_rob = max(left.first, left.second) + max(right.first, right.second);

        return {rob, not_rob};
    }
};
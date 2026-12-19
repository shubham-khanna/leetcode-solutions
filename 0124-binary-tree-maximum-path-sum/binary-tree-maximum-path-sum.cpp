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
    int maxPathUtil(TreeNode* root, int& maxi)
    {
        if(root==NULL) return 0;
        int lps = max(0, maxPathUtil(root->left,maxi));
        int rps = max(0,maxPathUtil(root->right,maxi));
        maxi = max(maxi, root->val + lps + rps);
        return root->val + max(lps,rps);
    }
    int maxPathSum(TreeNode* root) {
        int maxi = INT_MIN;
        maxPathUtil(root, maxi);
        return maxi;
    }
};
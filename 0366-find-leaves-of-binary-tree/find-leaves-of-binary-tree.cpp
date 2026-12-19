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
    int depth(TreeNode* root, vector<vector<int>>& solution)
    {
        if(!root)
            return -1;
        
        int ld = depth(root->left,solution);
        int rd = depth(root->right,solution);
        
        int cur_depth = max(ld,rd)+1;
        
        if(solution.size()==cur_depth)
        {
            solution.push_back({});
        }
        solution[cur_depth].push_back(root->val);
        
        return cur_depth;
    }
    vector<vector<int>> findLeaves(TreeNode* root) 
    {
        vector<vector<int>> solution;
        depth(root,solution);
        return solution;
    }
};
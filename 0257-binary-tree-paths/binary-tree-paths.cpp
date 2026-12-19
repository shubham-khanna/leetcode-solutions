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
    void construct(TreeNode* root, string path, vector<string>& ans){
        if(root==nullptr)return;
        path += to_string(root->val);
        if(root->left == nullptr and root->right == nullptr){
            ans.push_back(path);
        }
        else
        {
            path+="->"; //extend cur path
            construct(root->left,path, ans);
            construct(root->right,path, ans);
        }
    }
    vector<string> binaryTreePaths(TreeNode* root) {
        vector<string> ans;
        construct(root, "", ans);
        return ans;
    }
};
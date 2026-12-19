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
    void preorder(TreeNode* root, vector<int> &pre)
    {
        if(root==NULL)
        {
            return;
        }
        pre.push_back(root->val);
        if(root->left) preorder(root->left,pre);
        if(root->right) preorder(root->right,pre);
    }
    vector<int> preorderTraversal(TreeNode* root) {
        vector<int> pre;
        if(root==NULL) return pre;
        //preorder(root,pre);
        //return pre;
        stack<TreeNode*> st;
        st.push(root);
        
        while(!st.empty())
        {
            TreeNode* root = st.top();
            st.pop();
            
            pre.push_back(root->val);
            if(root->right!=NULL) st.push(root->right);
            if(root->left!=NULL) st.push(root->left);
        }
        return pre;
    }
};
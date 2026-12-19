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
    TreeNode* getLCA(TreeNode* root, int startValue, int destValue)
    {
        if(root==NULL or root->val==startValue or root->val==destValue)
        {
            return root;
        }
        
        TreeNode* left = getLCA(root->left,startValue,destValue);
        TreeNode* right = getLCA(root->right,startValue,destValue);
        
        if(left==NULL)
        {
            return right;
        }
        else if(right==NULL)
        {
            return left;
        }
        else
        {
            return root;
        }
    }
    bool traverse(TreeNode* root, string &res, int dest)
    {
        if(!root) return false;
        
        if(root->val == dest)
        {
            return true;
        }
        
        res.push_back('L');
        if(traverse(root->left,res,dest)) return true;
        res.pop_back();
        
        res.push_back('R');
        if(traverse(root->right,res,dest)) return true;
        res.pop_back();
        
        return false;
    }
    string getDirections(TreeNode* root, int startValue, int destValue) 
    {
        TreeNode* lca = getLCA(root,startValue,destValue);
        
        string lcatostart;
        traverse(lca,lcatostart,startValue);
        
        string starttolca = "";
        for(auto i: lcatostart)
        {
            starttolca.push_back('U');
        }
        
        string lcatodest;
        traverse(lca,lcatodest,destValue);
        
        return starttolca + lcatodest;
    }
};
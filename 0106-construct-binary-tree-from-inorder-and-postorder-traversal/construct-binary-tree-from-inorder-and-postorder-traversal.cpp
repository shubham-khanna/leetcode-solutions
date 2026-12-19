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
    int postorderIndex = -1;
    unordered_map<int, int> inorderIndexMap;
    TreeNode* arrayToTree(vector<int>& postorder, int left, int right) {
        if(left > right) return nullptr;
        int rootValue = postorder[postorderIndex--];
        TreeNode* root = new TreeNode(rootValue);
        root->right = arrayToTree(postorder,inorderIndexMap[rootValue]+1, right);
        root->left = arrayToTree(postorder,left,inorderIndexMap[rootValue]-1);
        return root;
    }
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        postorderIndex = postorder.size()-1;
        for(int i=0;i<inorder.size();i++) inorderIndexMap[inorder[i]]=i;
        return arrayToTree(postorder,0,postorder.size()-1);
    }
};

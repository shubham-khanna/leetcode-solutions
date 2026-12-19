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
    int preorderIndex = 0;
    unordered_map<int, int> postIndex;

    TreeNode* arrayToTree(vector<int>& preorder,vector<int>& postorder,int postL, int postR) {
        if (postL > postR) return nullptr;
        int rootValue = preorder[preorderIndex++];
        TreeNode* root = new TreeNode(rootValue);
        // leaf node
        if (postL == postR) return root;
        // next preorder element is left child
        int leftRootVal = preorder[preorderIndex];
        int idx = postIndex[leftRootVal];
        int leftSize = idx - postL + 1;
        root->left  = arrayToTree(preorder, postorder, postL, postL + leftSize - 1);
        root->right = arrayToTree(preorder, postorder, postL + leftSize, postR - 1);
        return root;
    }

    TreeNode* constructFromPrePost(vector<int>& preorder, vector<int>& postorder) {
        preorderIndex = 0;
        postIndex.clear();

        for (int i = 0; i < postorder.size(); i++)
            postIndex[postorder[i]] = i;

        return arrayToTree(preorder, postorder, 0, postorder.size() - 1);
    }
};

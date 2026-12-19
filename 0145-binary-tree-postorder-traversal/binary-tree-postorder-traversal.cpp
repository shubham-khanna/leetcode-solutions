class Solution {
public:
    vector<int> postorderTraversal(TreeNode* root) {
        vector<int> result;
        if (!root) return result;
        
        stack<TreeNode*> stack;        
        stack.push(root);
        while (!stack.empty()) {
            root = stack.top();
            result.push_back(root->val);
            stack.pop();
            if(root->left) stack.push(root->left);
            if(root->right) stack.push(root->right);            
        }
        reverse(result.begin(), result.end());
        return result;     
    }
};

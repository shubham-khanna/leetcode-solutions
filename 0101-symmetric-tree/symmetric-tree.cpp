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
 bool isSymmetric(TreeNode* root) {
    // return isMirror(root, root);
    queue<TreeNode*> q;
    q.push(root);
    q.push(root);
     //same logic, instead of recursion use queue to compare t1 and t2 level wise
    while (!q.empty()) {
        TreeNode* t1 = q.front();
        q.pop();
        TreeNode* t2 = q.front();
        q.pop();
        if (t1 == NULL && t2 == NULL) continue;       //we dont want to break out of the loop but check the remaining tree
        if (t1 == NULL || t2 == NULL) return false;
        if (t1->val != t2->val) return false;
        q.push(t1->left);
        q.push(t2->right);
        q.push(t1->right);
        q.push(t2->left);
    }
    return true;
}
    

 bool isMirror(TreeNode* t1, TreeNode* t2) {
    // if (t1 == null && t2 == null) return true;
    // if (t1 == null || t2 == null) return false;
     if(t1==NULL||t2==NULL)
     {
         return t1==t2;
     }
   //match t1 and t2 then t1-right and t2- right then t1-left and t2-rught
    return (t1->val == t2->val) && isMirror(t1->right, t2->left) && isMirror(t1->left, t2->right);
 }
};
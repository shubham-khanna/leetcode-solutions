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
    bool isSameTree(TreeNode* p, TreeNode* q) {
        queue<TreeNode*> q1;
        queue<TreeNode*> q2;

        q1.push(p);
        q2.push(q);
        
        while(!q1.empty() and !q2.empty())
        {
            //one null
            if(!(q1.front()==NULL and q2.front()==NULL) and (q1.front()==NULL or q2.front()==NULL))
            {
                return false;
            }
            //not equal
            if((q1.front()!=NULL and q2.front()!=NULL) and !(q1.front()->val == q2.front()->val))
            {
                return false;
            }
            
            TreeNode* parent1 = q1.front();
            q1.pop();
            TreeNode* parent2 = q2.front();
            q2.pop();
            
            if(parent1!=NULL)
            {
                q1.push(parent1->left);
                q1.push(parent1->right);
            }
            
            if(parent2!=NULL)
            {
                q2.push(parent2->left);
                q2.push(parent2->right);
            }
        }
        return true;
    }
};
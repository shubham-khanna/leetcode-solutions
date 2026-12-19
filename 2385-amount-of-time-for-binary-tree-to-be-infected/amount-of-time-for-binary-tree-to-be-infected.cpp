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
    void markParents(TreeNode* root, unordered_map<TreeNode*, TreeNode*>& parent)
    {
        queue<TreeNode*> q;
        q.push(root);
        while(!q.empty())
        {
            auto node = q.front();
            q.pop();

            if(node->left) {
                parent[node->left]=node; 
                q.push(node->left);
            }
            if(node->right) {
                parent[node->right]=node;
                q.push(node->right);
            }
        }
    }
    int amountOfTime(TreeNode* root, int start) {
        unordered_map<TreeNode*, TreeNode*> parent;
        markParents(root, parent);

        // find start node
        TreeNode* target = nullptr;
        queue<TreeNode*> q;
        q.push(root);
        while(!q.empty()) {
            auto node = q.front(); q.pop();
            if(node->val == start) {
                target = node;
                break;
            }
            if(node->left) q.push(node->left);
            if(node->right) q.push(node->right);
        }

        q = queue<TreeNode*>();
        unordered_map<TreeNode*, bool> vis;
        q.push(target);
        vis[target] = true;
        int time = -1;
        while(!q.empty()) {
            int sz = q.size();
            time++;  // each level = 1 minute
            for(int i = 0; i < sz; i++) {
                auto node = q.front(); q.pop();
                if(node->left && !vis[node->left]) {
                    vis[node->left] = true;
                    q.push(node->left);
                }
                if(node->right && !vis[node->right]) {
                    vis[node->right] = true;
                    q.push(node->right);
                }
                if(parent[node] && !vis[parent[node]]) {
                    vis[parent[node]] = true;
                    q.push(parent[node]);
                }
            }
        }
        return time;
    }

};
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
    vector<vector<int>> verticalTraversal(TreeNode* root) {
        map<int, map<int, multiset<int>>> mp; // to sort values in same col and row
        queue<pair<TreeNode*, pair<int,int>>> q;
        q.push({root, {0, 0}}); // node, {col, row}
        while (!q.empty()) {
            auto cur = q.front();
            q.pop();

            TreeNode* node = cur.first;
            int col = cur.second.first;
            int row = cur.second.second;

            mp[col][row].insert(node->val);

            if (node->left)
                q.push({node->left, {col - 1, row + 1}});
            if (node->right)
                q.push({node->right, {col + 1, row + 1}});
        }

        // cols are sorted, then rows, then values
        vector<vector<int>> res;
        for (auto &colPair : mp) {
            vector<int> column;
            for (auto &rowPair : colPair.second) {
                column.insert(column.end(),
                              rowPair.second.begin(),
                              rowPair.second.end());
            }
            res.push_back(column);
        }
        return res;
    }
};


class CBTInserter {
public:
    TreeNode* root;
    int cnt;

    CBTInserter(TreeNode* root) {
        this->root = root;
        cnt = 0;
        queue<TreeNode*> q;
        q.push(root);
        while (!q.empty()) {
            TreeNode* cur = q.front(); q.pop();
            cnt++;
            if (cur->left) q.push(cur->left);
            if (cur->right) q.push(cur->right);
        }
    }

    int insert(int val) {
        cnt++;
        int idx = cnt;

        TreeNode* cur = root;
        int msb = 31 - __builtin_clz(idx);

        for (int i = msb - 1; i > 0; i--) {
            if ((idx >> i) & 1)
                cur = cur->right;
            else
                cur = cur->left;
        }

        if (idx & 1) {
            cur->right = new TreeNode(val);
            return cur->val;
        } else {
            cur->left = new TreeNode(val);
            return cur->val;
        }
    }

    TreeNode* get_root() {
        return root;
    }
};

class DSU {
public:
    vector<int> parent, rank_;

    DSU(int n) {
        parent.resize(n);
        rank_.resize(n, 0);
        for (int i = 0; i < n; i++) parent[i] = i;
    }

    int find(int x) {
        if (parent[x] != x)
            parent[x] = find(parent[x]);
        return parent[x];
    }

    void unite(int x, int y) {
        int px = find(x), py = find(y);
        if (px == py) return;
        if (rank_[px] < rank_[py]) swap(px, py);
        parent[py] = px;
        if (rank_[px] == rank_[py]) rank_[px]++;
    }
};

class Solution {
public:
    vector<vector<string>> accountsMerge(vector<vector<string>>& accounts) {
        int n = accounts.size();
        DSU dsu(n);

        // Step 1: Map each email to the first account that owns it
        unordered_map<string, int> emailToAccount;
        for (int i = 0; i<n; i++) {
            for (int j = 1; j<accounts[i].size(); j++){
                string& email = accounts[i][j];
                if (emailToAccount.count(email)){
                    dsu.unite(i, emailToAccount[email]);
                } else {
                    emailToAccount[email] = i;
                }
            }
        }

        // Step 2: Group emails by root account
        unordered_map<int, set<string>> rootToEmails;
        for (int i = 0; i<n; i++){
            int root = dsu.find(i);
            for (int j=1; j<accounts[i].size(); j++){
                rootToEmails[root].insert(accounts[i][j]);
            }
        }

        // Step 3: Build result
        vector<vector<string>> result;
        for (auto& [root, emails] : rootToEmails) {
            vector<string> merged;
            merged.push_back(accounts[root][0]);  // name
            for (auto& email : emails) merged.push_back(email);           // already sorted (set)
            result.push_back(merged);
        }

        return result;

    }
};
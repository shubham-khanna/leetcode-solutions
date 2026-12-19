class Solution {
public:
    vector<vector<int>> graph;   // adjacency list: poorer -> richer
    vector<int> quiet;
    vector<int> ans;             // memo array

    int dfs(int node) {
        if (ans[node] != -1)
            return ans[node];

        ans[node] = node;
        
        // Visit all richer people
        for (int richerPerson : graph[node]) {
            int candidate = dfs(richerPerson);
            if (quiet[candidate] < quiet[ans[node]]) {
                ans[node] = candidate;
            }
        }
        return ans[node];
    }

    vector<int> loudAndRich(vector<vector<int>>& richer, vector<int>& quietInput) {
        int n = quietInput.size();
        quiet = quietInput;

        graph.resize(n);
        ans.assign(n, -1);

        // Build graph: b -> a (a is richer than b)
        for (auto &r : richer) {
            int a = r[0];
            int b = r[1];
            graph[b].push_back(a);
        }

        // Run DFS for every person
        for (int i = 0; i < n; i++) {
            dfs(i);
        }

        return ans;
    }
};

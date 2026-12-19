class Solution {
public:
    void dfs(int cur, vector<vector<int>>& graph, vector<int>& path, vector<vector<int>>& res) {
        if(cur == graph.size() - 1) {
            res.push_back(path);
            return;
        }

        for(int next : graph[cur]) {
            path.push_back(next);
            dfs(next, graph, path, res);
            path.pop_back();
        }
    }

    vector<vector<int>> allPathsSourceTarget(vector<vector<int>>& graph) {
        vector<vector<int>> res;
        vector<int> path{0};

        dfs(0, graph, path, res);
        return res;
    }
};
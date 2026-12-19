class Solution {
public:
    vector<int> killProcess(vector<int>& pid, vector<int>& ppid, int kill) {
        int n = pid.size();
        unordered_map<int, vector<int>> adj;
        for (int i = 0; i < n; i++) {
            adj[ppid[i]].push_back(pid[i]);
        }

        vector<int> result;
        fkill(kill, adj, n, result);
        return result;
    }

    void fkill(int kill, unordered_map<int,vector<int>>& adj, int n, vector<int>& result){
        result.push_back(kill);
        for (auto it: adj[kill]){
            fkill(it, adj, n, result);
        }
    }
};
class Solution {
public:
    int timer = 0;
    void dfs(int node, int par, int n, vector<vector<int>>& adj, vector<int>& tin, vector<int>& low, vector<vector<int>>& bridges) {
        low[node] = tin[node] = timer++;
        for (auto it: adj[node]){
            if (tin[it] == -1){
                dfs(it, node, n, adj, tin, low, bridges);
                low[node] = min(low[node], low[it]);
                if (low[it] > tin[node]) bridges.push_back({node,it});
            }
            else if(it != par){
                low[node] = min(low[node], tin[it]);
            }
        }
    }
    vector<vector<int>> criticalConnections(int n, vector<vector<int>>& connections) {
        vector<vector<int>> adj(n);
        for(auto t: connections){
            adj[t[0]].push_back(t[1]);
            adj[t[1]].push_back(t[0]);
        }
        vector<int> tin(n,-1), low(n,-1);

        vector<vector<int>> bridges;
        dfs(0, -1, n, adj, tin, low, bridges);
        return bridges;
    }
};
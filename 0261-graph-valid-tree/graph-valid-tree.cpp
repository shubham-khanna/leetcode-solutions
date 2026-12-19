class Solution {
public:
    bool validTree(int V, vector<vector<int>>& edges) {

        // Tree must have exactly V-1 edges
        if (edges.size() != V - 1) return false;

        vector<vector<int>> adj(V);
        for (auto &e : edges) {
            adj[e[0]].push_back(e[1]);
            adj[e[1]].push_back(e[0]);
        }

        vector<bool> vis(V, false);

        // If cycle exists → not a tree
        if (hasCycle(0, -1, adj, vis)) return false;

        // If not connected → not a tree
        for (int i = 0; i < V; i++) {
            if (!vis[i]) return false;
        }

        return true;
    }

    bool hasCycle(int node, int parent,
                  vector<vector<int>>& adj,
                  vector<bool>& vis) {

        vis[node] = true;

        for (int nei : adj[node]) {
            if (!vis[nei]) {
                if (hasCycle(nei, node, adj, vis))
                    return true;
            } else if (nei != parent) {
                return true;
            }
        }
        return false;
    }
};

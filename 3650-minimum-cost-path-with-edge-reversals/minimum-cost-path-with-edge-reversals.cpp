class Solution {
    using PII = pair<int, int>;

public:
    int minCost(int n, vector<vector<int>>& edges) {
        vector<vector<PII>> adj(n);
        //cool trick - create adj with reverse path also
        for (auto& e : edges) {
            int u = e[0], v = e[1], w = e[2];
            adj[u].emplace_back(v, w);
            adj[v].emplace_back(u, 2 * w);
        }

        //plain djikstra
        vector<int> dist(n, INT_MAX);
        priority_queue<PII, vector<PII>, greater<PII>> q;
        dist[0] = 0;
        q.emplace(0, 0); // {dis, u}

        while (!q.empty()) {
            int dis = q.top().first;
            int u = q.top().second;
            q.pop();
            if (u == n - 1) {
                return dist[u];
            }

            if(dis > dist[u]) continue;

            for (auto& [v, wt] : adj[u]) {
                if (dist[u] + wt < dist[v]) {
                    dist[v] = dist[u] + wt;
                    q.emplace(dist[v], v);
                }
            }
        }
        return -1;
    }
};
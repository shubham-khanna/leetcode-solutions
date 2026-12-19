class Solution {
public:

    const long long INF = 1e18;
    vector<long long> dijkstra(int src, vector<vector<pair<int,int>>> &adj) {
        vector<long long> dist(26, INF);
        priority_queue<pair<long long,int>, vector<pair<long long,int>>, greater<>> pq;

        dist[src] = 0;
        pq.push({0, src});

        while (!pq.empty()) {
            auto [cost, u] = pq.top();
            pq.pop();

            if (cost > dist[u]) continue;

            for (auto [v, w] : adj[u]) {
                if (dist[v] > cost + w) {
                    dist[v] = cost + w;
                    pq.push({dist[v], v});
                }
            }
        }
        return dist;
    }

    long long minimumCost(string source, string target,
                        vector<char>& original,
                        vector<char>& changed,
                        vector<int>& cost) {

        vector<vector<pair<int,int>>> adj(26);

        for (int i = 0; i < original.size(); i++) {
            adj[original[i] - 'a'].push_back({changed[i] - 'a', cost[i]});
        }

        // dist[u][v] = min cost to convert u → v
        vector<vector<long long>> dist(26, vector<long long>(26));

        for (int i = 0; i < 26; i++) {
            dist[i] = dijkstra(i, adj);
        }

        long long ans = 0;
        for (int i = 0; i < source.size(); i++) {
            int u = source[i] - 'a';
            int v = target[i] - 'a';

            if (u == v) continue;
            if (dist[u][v] == INF) return -1;

            ans += dist[u][v];
        }

        return ans;
    }
};
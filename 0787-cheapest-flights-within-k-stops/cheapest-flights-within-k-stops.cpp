class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        vector<int> dist(n, 1e8);
        dist[src] = 0;

        int u, v, w;
        // edge relax k times - bellman ford
        for (int i = 0; i <= k; i++) {
            vector<int> temp(dist);     // maintian temp to avoid cascading at same level
            for (auto& e : flights) {
                u = e[0];
                v = e[1];
                w = e[2];
               if (dist[u] != 1e8 and dist[u] + w < temp[v]){
                    temp[v] = dist[u] + w;
               }
            }
            dist = temp;
        }

        return dist[dst] == 1e8 ? -1 : dist[dst];
    }
};
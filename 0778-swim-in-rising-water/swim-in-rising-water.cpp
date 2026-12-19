class Solution {
public:
    int swimInWater(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();

        int dx[] = {0, -1, 0, 1};
        int dy[] = {-1, 0, 1, 0};

        vector<int> efforts(m * n, INT_MAX);
        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<>> pq;

        efforts[0] = grid[0][0];
        pq.push({grid[0][0], 0});  // {effort, id}

        while (!pq.empty()) {
            auto [effort, id] = pq.top(); pq.pop();

            if (effort > efforts[id]) continue;
            if (id == m * n - 1) return effort;
            
            int r = id / n, c = id % n;
            for (int d = 0; d < 4; d++) {
                int nr = r + dx[d], nc = c + dy[d];
                if (nr >= 0 and nr < m and nc >= 0 and nc < n) {
                    int nid = nr * n + nc;
                    int neffort = max(effort, grid[nr][nc]);
                    if (neffort < efforts[nid]){
                        efforts[nid] = neffort;
                        pq.push({neffort, nid});
                    }
                }
            }
        }
        return efforts[m * n - 1];
    }
};
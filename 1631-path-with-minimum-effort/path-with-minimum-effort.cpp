class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& heights) {
        int m = heights.size(), n = heights[0].size();
        int dx[] = {0, -1, 0, 1};
        int dy[] = {-1, 0, 1, 0};

        vector<int> efforts(m * n, INT_MAX);
        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<>> pq;

        efforts[0] = 0;
        pq.push({0, 0});  // {effort, id}

        while (!pq.empty()) {
            auto [effort, id] = pq.top(); pq.pop();

            if (effort > efforts[id]) continue;
            if (id == m * n - 1) return effort;
            
            int r = id / n, c = id % n;
            for (int d = 0; d < 4; d++) {
                int nr = r + dx[d], nc = c + dy[d];
                if (nr >= 0 and nr < m and nc >= 0 and nc < n) {
                    int nid = nr * n + nc;
                    int neffort = max(effort, abs(heights[r][c] - heights[nr][nc]));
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
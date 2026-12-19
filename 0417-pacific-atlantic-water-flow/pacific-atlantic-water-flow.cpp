class Solution {
public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        int n = heights.size();
        int m = heights[0].size();
        vector<vector<bool>> pac(n, vector<bool>(m,false));
        vector<vector<bool>> atl(n, vector<bool>(m,false));

        for (int i = 0; i< n; i++) {
            dfs(heights, pac, i, 0);
        }
        for (int j = 0; j< m; j++) {
            dfs(heights, pac, 0, j);
        }

        for (int i = 0; i< n; i++) {
            dfs(heights, atl, i, m-1);
        }
        for (int j = 0; j< m; j++) {
            dfs(heights, atl, n-1, j);
        }

        vector<vector<int>> ans;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j<m; j++) {
                if (pac[i][j] and atl[i][j]) {
                    ans.push_back({i,j});
                }
            }
        }
        return ans;
    }

    void dfs(vector<vector<int>>& h, vector<vector<bool>>& vis, int i, int j)
    {
        if (vis[i][j]) return;
        vis[i][j] = true;
        int dirs[4][2] = {{0, 1}, {1, 0}, {0, -1}, {-1, 0}};
        for (auto dir: dirs) {
            int ni = i + dir[0], nj = j + dir[1];
            if (ni < 0 or ni >= h.size() or nj < 0 or nj >= h[0].size()) continue;
            if (h[ni][nj] < h[i][j]) continue;
            dfs(h, vis, ni, nj);
        }
    }
};
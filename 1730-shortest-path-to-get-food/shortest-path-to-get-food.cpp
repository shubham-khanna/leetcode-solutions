class Solution {
public:
    int getFood(vector<vector<char>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        vector<pair<int,int>> dirs = {
            {0,1},{1,0},{0,-1},{-1,0}
        };
        vector<vector<bool>> visited(m, vector<bool>(n));
        
        pair<int,int> start;
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == '*') {
                    start = {i,j};
                }
            }
        }
        
        queue<tuple<int,int,int>> que;
        que.push({start.first, start.second, 0});
        visited[start.first][start.second] = true;
        
        while (!que.empty()) {
            auto [r,c,l] = que.front();
            que.pop();
            
            if (grid[r][c] == '#') {
                return l;
            }
            
            for (auto [rr,cc]: dirs) {
                int nr = r + rr;
                int nc = c + cc;
                if (0 <= nr and nr < m and
                    0 <= nc and nc < n and
                    !visited[nr][nc] and
                    grid[nr][nc] != 'X') {
                    visited[nr][nc] = true;
                    que.push({nr,nc, l+1});
                }
            }
        }
        return -1;
    }
};


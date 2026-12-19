class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        int fresh = 0;
        queue<pair<int,int>> q; 
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (grid[i][j] == 2) {
                    q.push({i,j});
                }
                else if (grid[i][j] == 1) {
                    fresh++;
                }
            }
        }

        if (fresh == 0) return 0;

        int dirs[4][2] = {{0,1},{1,0},{0,-1},{-1,0}};

        int time = 0;
        while(!q.empty() && fresh > 0) {
            int sz = q.size();
            time++;
            while (sz--) {
                auto [r,c] = q.front();
                q.pop();
                for (int dir = 0; dir < 4; dir++) {
                    int ni = r + dirs[dir][0];
                    int nj = c + dirs[dir][1];
                    if (ni >=0 && ni < n && nj >= 0 && nj < m and grid[ni][nj] == 1) {
                        q.push({ni, nj});
                        grid[ni][nj] = 2;
                        fresh--;
                    }
                }
            }
        }

        return fresh == 0 ? time : -1;
    }
};
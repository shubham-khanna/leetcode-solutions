class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n = grid.size();

        if (grid[0][0] != 0 || grid[n - 1][n - 1] != 0)
            return -1;

        int dx[] = {-1, -1, -1, 0, 0, 1, 1, 1};
        int dy[] = {-1, 0, 1, -1, 1, -1, 0, 1};

        queue<pair<int, int>> q;
        q.push({0, 0});
        grid[0][0] = 1;  // distance = 1 (also marks visited)

        while (!q.empty()) {
            auto [r,c] = q.front(); q.pop();
            int dist = grid[r][c];

            if (r == n-1 and c == n-1) return dist;

            for (int d = 0; d < 8; d++) {
                int nr = r + dx[d];
                int nc = c + dy[d];
                if (nr >= 0 && nr < n && nc >= 0 && nc < n && grid[nr][nc] == 0) {
                    grid[nr][nc] = dist + 1;
                    q.push({nr,nc});
                }
            }
        }

        return -1;
    }
};

// ```
// grid[r][c] = 0  → unvisited, open cell
// grid[r][c] = 1  → blocked OR distance 1 (starting cell)
// grid[r][c] = k  → distance k from source
// ```

// No separate `vis[][]` or `dist[][]` needed. When you set `grid[nr][nc] = dist + 1`, it marks it as visited (no longer 0) and stores the distance simultaneously.

// **8-directional BFS** — only difference from standard grid BFS:
// ```
// Standard:     4 directions  (up, down, left, right)
// This problem: 8 directions  (+ 4 diagonals)
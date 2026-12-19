class Solution {
public:
    int m;
    int n;
    vector<vector<int>> directions = {{0, 1}, {1, 0}, {0, -1}, {-1, 0}};
    
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        m = mat.size();
        n = mat[0].size();
        vector<vector<int>> matrix(m, vector<int>(n, 0)); 
        vector<vector<bool>> vis(m, vector<bool>(n, false));
        queue<vector<int>> q;
        for (int row = 0; row < m; row++) {
            for (int col = 0; col < n; col++) {
                matrix[row][col] = mat[row][col];
                if (matrix[row][col] == 0) {
                    vis[row][col] = true;
                    q.push({row, col, 0});
                }
            }
        }       
    
        while(!q.empty())
        {
            vector<int> temp = q.front(); q.pop();
            int row = temp[0], col = temp[1], steps = temp[2];
            matrix[row][col] = steps;
            for (int d = 0; d<4; d++){
                int nrow = row + directions[d][0];
                int ncol = col + directions[d][1];
                if (valid(nrow, ncol) and !vis[nrow][ncol])
                {
                    vis[nrow][ncol] = true;
                    q.push({nrow, ncol, steps + 1});
                }
            }
        }
        
        return matrix;
    }
    
    bool valid(int row, int col) {
        return 0 <= row && row < m && 0 <= col && col < n;
    }
};
class Solution {
public:
    bool canPartitionGrid(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();

        vector<long long> row_sum(m), col_sum(n);
        long long total = 0;

        for (int i = 0; i < m; i++) {
            long long curr = 0;
            for (int j = 0; j < n; j++) {
                curr += grid[i][j];
            }
            total += curr;
            row_sum[i] = total;
        }

        long long colTotal = 0;
        for (int j = 0; j < n; j++) {
            long long curr = 0;
            for (int i = 0; i < m; i++) {
                curr += grid[i][j];
            }
            colTotal += curr;
            col_sum[j] = colTotal;
        }

        for (int i = 0; i < m - 1; i++) {
            if (row_sum[i] == total - row_sum[i]) return true;
        }

        for (int j = 0; j < n - 1; j++) {
            if (col_sum[j] == total - col_sum[j]) return true;
        }

        return false;
    }
};
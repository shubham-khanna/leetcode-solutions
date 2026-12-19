#include <unordered_map>
#include <string>
#include <vector>
using namespace std;

class Solution {
public:
    int m, n;

    bool isThereAPath(vector<vector<int>>& grid) {
        m = grid.size();
        n = grid[0].size();

        if ((m + n - 1) % 2 != 0) return false;

        unordered_map<string, bool> memo;
        return dfs(0, 0, grid[0][0], grid, memo);
    }

    bool dfs(int i, int j, int ones, vector<vector<int>>& grid,
             unordered_map<string, bool>& memo) {

        if (i >= m || j >= n) return false;

        int totalSteps = i + j + 1;
        int zeros = totalSteps - ones;

        if (totalSteps == m + n - 1) {
            return ones == zeros;
        }

        string key = to_string(i) + "," + to_string(j) + "," + to_string(ones);
        if (memo.count(key)) return memo[key];

        bool goRight = false, goDown = false;

        if (j + 1 < n)
            goRight = dfs(i, j + 1, ones + grid[i][j + 1], grid, memo);
        if (i + 1 < m)
            goDown = dfs(i + 1, j, ones + grid[i + 1][j], grid, memo);

        return memo[key] = (goRight || goDown);
    }
};

class Solution {
public:
    vector<vector<int>> dirs = {{0,1}, {0,-1}, {1,0}, {-1,0}};
    int minCost(vector<vector<int>>& grid) {
        int numRows = grid.size();
        int numCols = grid[0].size();

        vector<vector<int>> minCost(numRows, vector<int>(numCols, INT_MAX));
        deque<pair<int,int>> dq;
        dq.push_back({0,0});
        minCost[0][0] = 0;

        while(!dq.empty()){
            auto [row, col] = dq.front();
            dq.pop_front();

            for (int dir = 0; dir < 4; dir++) {
                int newRow = row + dirs[dir][0];
                int newCol = col + dirs[dir][1]; 
                int cost = (grid[row][col] != (dir + 1)) ? 1 : 0;

                if (isValid(newRow, newCol, numRows, numCols) && minCost[row][col] + cost < minCost[newRow][newCol]) {
                    minCost[newRow][newCol] = minCost[row][col] + cost;
                
                    if (cost == 1) {
                        dq.push_back({newRow, newCol});
                    } else {
                        dq.push_front({newRow, newCol});
                    }
                }
            }
        }
        return minCost[numRows-1][numCols-1];
    }
private:
    bool isValid(int row, int col, int numRows, int numCols) {
        return row >= 0 && row < numRows && col >= 0 && col < numCols;
    }
};


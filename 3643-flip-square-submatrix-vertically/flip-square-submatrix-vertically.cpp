class Solution {
public:
    vector<vector<int>> reverseSubmatrix(vector<vector<int>>& grid, int x, int y, int k) {
        int m = grid.size(), n = grid[0].size(),ptr=0;
        int x1 = min(m,x+k);
        int y1 = min(n,y+k);
        for(int i = x; i < x + (x1 - x)/2; i++){
            for(int j = y;j<y1;j++){
                int temp = grid[i][j];
                grid[i][j] = grid[x1-1-ptr][j];
                grid[x1-1-ptr][j] = temp;
            }
            ptr++;
        }
        return grid;
    }
};
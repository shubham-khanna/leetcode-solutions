class Solution {
public:
    // void explore(int i, int j, vector<vector<int>>& grid, int n, int m) {
    //     if (i<0 || j<0 || i>n-1 || j>m-1 || grid[i][j]==1) return;
    //     grid[i][j]=1;
    //     explore(i-1,j,grid,n,m);
    //     explore(i,j-1,grid,n,m);
    //     explore(i+1,j,grid,n,m);
    //     explore(i,j+1,grid,n,m);
    // }
    bool explore(int i, int j, vector<vector<int>>& grid, int n, int m) {
        if (i<0 || j<0 || i>=n || j>=m) return false;  // touched boundary → not closed
        if (grid[i][j] == 1) return true;              // water → fine so far
        grid[i][j] = 1;
        bool closed = true;
        closed &= explore(i-1, j, grid, n ,m);
        closed &= explore(i+1, j, grid, n ,m);
        closed &= explore(i, j-1, grid, n ,m);
        closed &= explore(i, j+1, grid, n ,m);
        return closed;
    }
    int closedIsland(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        int ans = 0;
        for(int i=1;i<n-1;i++)
        {
            for(int j=1;j<m-1;j++)
            {
                if (grid[i][j] == 0 and explore(i,j,grid,n,m)){
                    ans++;
                } 
            }
        }
        return ans;
    }
};
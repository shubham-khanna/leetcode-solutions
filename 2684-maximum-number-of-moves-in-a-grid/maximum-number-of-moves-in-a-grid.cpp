class Solution {
public:
    
    bool isvalid(int i, int j, int n,int m) {
        if(i>=0 and i<n and j>=0 and j<m) return true;
        return false;
    }
    int dfs(int i, int j, vector<vector<int>>& grid, int ops,int n, int m, vector<vector<int>>& dp) {
        
        if(dp[i][j] != -1) return dp[i][j];
        // cout<<i<<" "<<j<<" "<<ops<<endl;
        int right = 0;
        int udiag = 0;
        int ddiag = 0;
        
        //udiag
        if(isvalid(i-1,j+1,n,m)){
            if(grid[i-1][j+1]>grid[i][j]) udiag =  dfs(i-1,j+1,grid,ops+1,n,m,dp);
        }
        
        
        //right
        if(isvalid(i,j+1,n,m)){
            if(grid[i][j+1]>grid[i][j]) right =  dfs(i,j+1,grid,ops+1,n,m,dp);
        }
        
        //ddiag
        if(isvalid(i+1,j+1,n,m)){
            if(grid[i+1][j+1]>grid[i][j]) ddiag =  dfs(i+1,j+1,grid,ops+1,n,m,dp);
        }
        
        
        // cout<<i<<" "<<j<<" "<<ops<<" "<<right<<" - "<<udiag<<" - "<<ddiag<<endl;
        if(right == 0 and udiag == 0 and ddiag==0) return ops;
         
        return dp[i][j] = max(right,max(udiag,ddiag));
    }
    int maxMoves(vector<vector<int>>& grid) {
        int ans = 0;
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<int>> dp(n,vector<int>(m,-1));
        for(int i=0;i<n;i++)
        {
                ans = max(ans,dfs(i,0,grid,0,n,m,dp));   
        }
        return ans;
    }
};
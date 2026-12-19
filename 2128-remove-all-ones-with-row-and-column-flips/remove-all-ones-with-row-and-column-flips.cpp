class Solution {
public:
    bool removeOnes(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        
        for(int j=0;j<m;j++)
        {
            if(grid[0][j]==1)
            {
                for(int i=0;i<n;i++)
                {
                    grid[i][j] = !grid[i][j];
                }
            }
        }
        
        for(int i=0;i<n;i++)
        {
            int sum = 0;
            for(int j=0;j<m;j++)
            {
                sum+=grid[i][j];
            }
            if(sum!=0 and sum!=m)
            {
                return false;
            }
        }
        return true;
    }
};
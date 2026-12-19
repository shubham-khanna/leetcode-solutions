class Solution {
public:
    int di[4] = {1,0,-1,0};
    int dj[4] = {0,1,0,-1}; 

    void explore(int r, int c, int &area, vector<vector<int>>& grid) {
        if(r>=grid.size() or c>=grid[0].size() or r<0 or c<0 or grid[r][c]!=1)
        {
            return;
        }
        area++;
        grid[r][c] = 0;
        for(int i=0;i<4;i++)
        {
            explore(r+di[i],c+dj[i],area,grid);
        }
    }
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int max_area = 0;
        for(int i=0;i<grid.size();i++)
        {
            for(int j=0;j<grid[0].size();j++)
            {
                if(grid[i][j]==1)
                {
                    int area = 0;
                    explore(i,j,area,grid);
                    max_area = max(area,max_area);
                }
            }
        }
        return max_area;
    }
};
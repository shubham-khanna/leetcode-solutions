class Solution {
public:
    int dx[4] = {-1,0,1,0};
    int dy[4] = {0,1,0,-1};
    int shortestPath(vector<vector<int>>& grid, int k) {
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<vector<bool>>> vis(n,vector<vector<bool>>(m,vector<bool>(k+1,false)));
        queue<vector<int>> q;
        q.push({0,0,k});
        int steps = 0;
        while(!q.empty())
        {
            int sz = q.size();
            while(sz--)
            {
                auto cur = q.front();
                q.pop();
                
                int x = cur[0];
                int y = cur[1];
                int k_val = cur[2];
                
                if(x==n-1 and y==m-1)
                    return steps;
                
                if(vis[x][y][k_val] || (grid[x][y]==1 and k_val<=0))
                    continue;
                
                vis[x][y][k_val]=true;
                
                
                if(grid[x][y]==1 and k_val>0)
                    k_val--;
                    
                
                for(int i=0;i<4;i++)
                {
                    int nx = x + dx[i];
                    int ny = y + dy[i];
                    
                    if(nx>=0 and nx<n and ny>=0 and ny<m and !vis[nx][ny][k_val])
                    {
                        q.push({nx,ny,k_val});
                    }
                }
                
            }
            steps++;
        }
        return -1;
    }
};
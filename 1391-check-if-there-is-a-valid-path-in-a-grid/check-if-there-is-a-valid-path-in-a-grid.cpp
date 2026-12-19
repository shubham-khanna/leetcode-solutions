class Solution {
public:
    bool hasValidPath(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();

        vector<vector<bool>> vis(m, vector<bool>(n, false));

        // directions for each type
        map<int, vector<pair<int,int>>> mp;
        mp[1] = {{0,-1},{0,1}};     // left, right
        mp[2] = {{-1,0},{1,0}};     // up, down
        mp[3] = {{0,-1},{1,0}};     // left, down
        mp[4] = {{0,1},{1,0}};      // right, down
        mp[5] = {{0,-1},{-1,0}};    // left, up
        mp[6] = {{0,1},{-1,0}};     // right, up

        queue<pair<int,int>> q;
        q.push({0,0});
        vis[0][0] = true;

        while(!q.empty()){
            auto [x,y] = q.front();
            q.pop();

            if(x == m-1 && y == n-1) return true;

            for(auto [dx,dy] : mp[grid[x][y]]) {
                int nx = x + dx;
                int ny = y + dy;

                if(nx < 0 || ny < 0 || nx >= m || ny >= n || vis[nx][ny])
                    continue;

                // check if neighbor connects back
                for(auto [bdx,bdy] : mp[grid[nx][ny]]) {
                    if(nx + bdx == x && ny + bdy == y) {
                        vis[nx][ny] = true;
                        q.push({nx, ny});
                        break;
                    }
                }
            }
        }

        return false;
    }
};
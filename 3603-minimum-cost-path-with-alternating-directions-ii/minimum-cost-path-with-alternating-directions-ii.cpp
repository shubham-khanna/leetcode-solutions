class Solution {
public:
    long long minCost(int m, int n, vector<vector<int>>& waitCost) {

        const long long INF = 1e18;
        vector<vector<vector<long long>>> dp(m, vector<vector<long long>>(n, vector<long long>(2, INF)));

        dp[0][0][1] = 1;

        queue<tuple<int,int,long long,int>> queue;
        queue.push({0,0,1,1});

        while(!queue.empty()) {
            auto [i,j,cost,parity] = queue.front();
            queue.pop();

            if (cost > dp[i][j][parity]) continue;

            if (parity == 1) { 
                if (j+1 < n) {// right
                    long long entry = (long long)(i+1)*(j+2);
                    long long nc = cost + entry;
                    if (nc < dp[i][j+1][0]) {
                        dp[i][j+1][0] = nc;
                        queue.push({i, j+1, nc, 0});
                    }
                }
                if (i+1 < m) {// down
                    long long  entry = (long long)(i+2)* (j+1);
                    long long  nc = cost + entry;
                    if (nc < dp[i+1][j][0]) {
                        dp[i+1][j][0] = nc;
                        queue.push({i+1, j, nc, 0});
                    }
                }
            } else {
                long long wc = (long long)waitCost[i][j];
                long long nc = cost + wc;
                if (nc < dp[i][j][1]) {
                    dp[i][j][1] = nc;
                    queue.push({i, j, nc, 1});
                }
            }
        }
            return min(dp[m-1][n-1][0], dp[m-1][n-1][1]);
        
        return 0;
    }
};
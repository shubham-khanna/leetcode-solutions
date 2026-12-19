class Solution {
public:
    int maxVacationDays(vector<vector<int>>& flights, vector<vector<int>>& days) {
        int n = flights.size();
        int k = days[0].size();

        vector<vector<int>> dp(n, vector<int>(k, -1));
        // cities reachable from city 0
        dp[0][0] = days[0][0];
        for (int i = 1; i<n; i++){
            if(flights[0][i] == 1) dp[i][0] = days[i][0];
        }

        // fill week by week
        for (int j = 1; j<k; j++) {
            for (int city = 0; city < n; city++) {
                // option 1: was in same city last week
                if (dp[city][j-1] != -1) 
                    dp[city][j] = max(dp[city][j], dp[city][j-1] + days[city][j]);
                // option 2: fly from another city
                for (int prev = 0; prev < n; prev++) {
                    if (prev != city and flights[prev][city]==1 and dp[prev][j-1] != -1) {
                        dp[city][j] = max(dp[city][j], dp[prev][j-1] + days[city][j]);    
                    }
                }
            }
        }

        int ans = 0;
        for (int i = 0; i < n; i++)
            if (dp[i][k - 1] != -1)
                ans = max(ans, dp[i][k - 1]);

        return ans;
    }
};
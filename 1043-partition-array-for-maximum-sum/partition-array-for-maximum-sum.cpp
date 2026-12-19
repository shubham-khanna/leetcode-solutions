class Solution {
public:
    vector<int> dp;
    int f(vector<int>& arr, int i, int k) {
        int n = arr.size();
        if (i >= n) return 0;
        if (dp[i] != -1) return dp[i];
        int len = 0;
        int maxi = INT_MIN;
        int maxAns = INT_MIN;
        for(int j=i; j< min(i+k,n); j++){
            len++;
            maxi = max(maxi, arr[j]);
            int sum = maxi * len + f(arr,j+1,k);
            maxAns = max(maxAns, sum);
        }
        return dp[i] = maxAns;
    }

    int maxSumAfterPartitioning(vector<int>& arr, int k) {
        int n = arr.size();
        // dp.resize(n,-1);
        // return f(arr, 0, k);
        dp.resize(n+1,0);
        for (int i = n-1; i>=0; i--){
            int len = 0;
            int maxi = INT_MIN;
            int maxAns = INT_MIN;
            for(int j=i; j< min(i+k,n); j++){
                len++;
                maxi = max(maxi, arr[j]);
                int sum = maxi * len + dp[j+1];
                maxAns = max(maxAns, sum);
            }
            dp[i] = maxAns;
        }
        return dp[0];
    }
};
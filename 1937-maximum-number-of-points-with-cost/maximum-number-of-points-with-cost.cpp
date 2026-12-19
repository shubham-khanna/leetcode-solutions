class Solution {
public:

    long long maxPoints(vector<vector<int>>& points) {
        int n = points.size();
        int m = points[0].size();
        
        vector<long long> pre(m,0), cur(m,0), lft(m,0), rgt(m,0);
        
        for(int j=0;j<m;j++)
        {
            pre[j] = points[0][j];
        }
        
        for(int i=0;i<n-1;i++)
        {
            lft[0] = pre[0];
            rgt[m-1] = pre[m-1];
            
            for(int j=1; j<m; j++)
                lft[j] = max(lft[j-1] - 1, pre[j]);
            
            for(int j=m-2; j>=0; j--)
                rgt[j] = max(rgt[j+1]-1, pre[j]);
            
            for (int j=0; j<m; j++){
                cur[j] = points[i + 1][j] + max(lft[j], rgt[j]);
            }
            pre = cur;
        }
        
        long long ans = 0;
        for (int j = 0; j < m; j++)
            ans = max(ans, pre[j]);
        return ans;
    }
};
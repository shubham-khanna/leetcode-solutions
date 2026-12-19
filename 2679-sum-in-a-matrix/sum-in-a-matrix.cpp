class Solution {
public:
    int matrixSum(vector<vector<int>>& nums) {
        int ans = 0;
        int n = nums.size();
        int m = nums[0].size();
        
        for(int k=0;k<m;k++) {
            int temp = 0;
            for(int i=0;i<n;i++) {
                int maxm = -1;
                int maxi = -1;
                int maxj = -1;
                for(int j=0;j<m;j++)
                {
                    if(maxm<nums[i][j])
                    {
                        maxm = nums[i][j];
                        maxi = i;
                        maxj = j;
                    }
                }
                temp = max(maxm,temp);
                // cout<<maxm<<endl;
                nums[maxi][maxj] = -1;
            }
            ans+=temp;
        }
        return ans;
    }
};
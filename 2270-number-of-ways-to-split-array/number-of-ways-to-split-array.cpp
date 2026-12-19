class Solution {
public:
    int waysToSplitArray(vector<int>& nums) {
        int n = nums.size();
        int cnt = 0;
        vector<long long> pre(n);
        pre[0] = nums[0];
        long long sum = nums[0];
        for(int i=1;i<n;i++)
        {
            pre[i] = nums[i]+pre[i-1];
            sum+=nums[i];
        }
        for(int i=0;i<n-1;i++)
        {
            if(pre[i]>=sum-pre[i])
            {
                cnt++;   
            }
        }
        return cnt;
    }
};
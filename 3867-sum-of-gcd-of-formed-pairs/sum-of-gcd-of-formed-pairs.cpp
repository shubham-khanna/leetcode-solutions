class Solution {
public:
    long long gcdSum(vector<int>& nums) {
        long long ans = 0;
        int n = nums.size();
        vector<int> mx(n);
        vector<int> pre(n);
        
        mx[0] = nums[0];
        pre[0] = nums[0];
        for(int i=1;i<n;i++) {
            mx[i] = max(mx[i-1],nums[i]);
            pre[i] = __gcd(nums[i], mx[i]);
            // cout<<mx[i]<<" "<<pre[i]<<endl;
        }
        sort(pre.begin(), pre.end());
        for(int i=0;i<n/2;i++)
        {
            ans += gcd(pre[i], pre[n-1-i]);
            // cout<<pre[i]<<" "<<pre[n-i-1]<<endl;
        }
        return ans;
    }
};
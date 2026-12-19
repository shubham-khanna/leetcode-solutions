class Solution {
public:
    int minOperations(vector<int>& nums, int k) {
        int n = nums.size();
        if(n==k) return k;
        
        set<int> s;
        int ops;
        for(int i=n-1;i>=0;i--)
        {
            ops++;
            if(nums[i]<=k) s.insert(nums[i]);
            if(s.size()==k) return ops;
        }
        return ops;
    }
};
class Solution {
public:
    int minOperations(vector<int>& nums) {
        map<int,int> mp;
        for(auto i:  nums)
        {
            mp[i]++;
        }
        int ans = 0;
        for(auto i: mp)
        {
            if(i.second == 1) return -1;
            else {
                int rem = i.second;
                ans+= rem/3;
                if(rem % 3 > 0) ans++;
            }
        }
        return ans;
    }
};
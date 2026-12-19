class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        int n = nums.size();
        int cnt = 0;
        unordered_map<int,int> mp;
         for (int i = 0; i<n; i++) {
            mp[nums[i]]++;
        }
        for (auto [k,v]: mp) {
            cnt += v-1;
        }
        return cnt;
    }
};
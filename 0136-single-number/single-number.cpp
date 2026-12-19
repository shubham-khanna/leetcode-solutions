class Solution {
public:
    int singleNumber(vector<int>& nums) {
        //brute
        //hash table - count freq of avery element
        //hash set  -  2*sum(nums) - sum(hash set)
        //xorr it all :)
        int ans = 0;
        for(auto i: nums)
        {
            ans^=i;
        }
        return ans;
    }
};
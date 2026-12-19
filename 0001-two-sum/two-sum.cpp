class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        // brute force O(n^2)
        // optimal approach O(n^2)
        unordered_map<int,int> hash;
        for(int i=0; i< nums.size(); i++){
            int complement = target - nums[i];
            if (hash.find(complement) != hash.end()) {
                return {hash[complement], i};
            }
            hash[nums[i]] = i;
        }
        return {};
    }
};
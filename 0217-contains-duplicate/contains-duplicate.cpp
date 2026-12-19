class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_set<int> set;
        for (auto num: nums){
            set.insert(num);
        }
        return set.size() != nums.size();
    }
};
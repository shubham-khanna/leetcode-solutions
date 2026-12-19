class Solution {
public:
    vector<int> transformArray(vector<int>& nums) {
        vector<int> res;
        for(auto i: nums)
            {
                res.push_back(i%2 ? 1 : 0);
            }
        sort(res.begin(), res.end());
        return res;
    }
};
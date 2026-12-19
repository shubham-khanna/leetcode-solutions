class Solution {
public:
    int distinctAverages(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n = nums.size();
        unordered_set<float> s;
        for(int i=0;i<n/2;i++)
        {
            s.insert(((float)nums[i]+(float)nums[n-1-i])/2);
        }
        return s.size();
    }
};
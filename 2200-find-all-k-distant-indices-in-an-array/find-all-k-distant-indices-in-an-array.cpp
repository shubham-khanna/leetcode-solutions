class Solution {
public:
    vector<int> findKDistantIndices(vector<int>& nums, int key, int k) {
        unordered_set<int> s;
        vector<int> ans;
        for(int i=0;i<nums.size();i++)
        {
            if(nums[i]==key) s.insert(i);
        }
        for(int i=0;i<nums.size();i++)
        {
            for(auto it: s)
            {
                if(abs(i-it)<=k) 
                {
                    ans.push_back(i);
                    break;
                }
            }
        }
        return ans;
    }
};
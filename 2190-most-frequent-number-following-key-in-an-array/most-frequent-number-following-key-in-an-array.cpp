class Solution {
public:
    int mostFrequent(vector<int>& nums, int key) {
        map<int,int> m;
        for(int i=0;i<nums.size()-1;i++)
        {
            if(nums[i]==key)
            {
                int target = nums[i+1];
                m[target]++;
            }
        }
        
        int count = INT_MIN;
        int ans = -1;
        for(auto i: m)
        {
            if(i.second>count)
            {
                count = i.second;
                ans = i.first;
            }
        }
        return ans;
    }
};
class Solution {
public:
    int partitionArray(vector<int>& nums, int k) {
        vector<vector<int>> buckets;
        sort(nums.begin(),nums.end());
        
        buckets.push_back({nums[0]});
        
        for(int i=1;i<nums.size();i++)
        {
            if(nums[i]-buckets[buckets.size()-1][0]<=k)
            {
                buckets[buckets.size()-1].push_back({nums[i]});
            }
            else
            {
                vector<int> v = {nums[i]};
                buckets.push_back(v);
                // buckets.push_back({nums[i]});
            }
        }
        // for(auto b: buckets)
        // {
        //     for(auto i: b)
        //     {
        //         cout<<i<<" ";
        //     }
        //     cout<<endl;
        // }
        return buckets.size();
    }
};
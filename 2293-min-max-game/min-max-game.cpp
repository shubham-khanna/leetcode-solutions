class Solution {
public:
    int minMaxGame(vector<int>& nums) {
        int n = nums.size();
        bool minm = true;
        vector<int> nnums;
        while(n/2)
        {
            // cout<<nums.size()<<endl;
            nnums.clear();
            for(int i=0;i<n/2;i++)
            {
                // cout<<2*i<<" "<<2*i+1<<endl;
                if(minm)
                {
                    nnums.push_back(min(nums[2*i],nums[2*i+1]));
                }
                else
                {
                    nnums.push_back(max(nums[2*i],nums[2*i+1]));
                }
                minm = !minm;
            }
            cout<<nnums.size()<<endl;
            nums = nnums;
            n/=2;
            // for(auto i: nnums)
            // {
            //     cout<<i<<" ";
            // }
            // cout<<endl;
        }
        return nums[0];
    }
};
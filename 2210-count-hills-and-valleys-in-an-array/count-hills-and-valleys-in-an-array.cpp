class Solution {
public:
    int countHillValley(vector<int>& nums) {
        vector<int> num;
        int j = 0;
        num.push_back(nums[0]);
        for(int i=1;i<nums.size();i++)
        {
            if(nums[i]==num[j])
                continue;
            j++;            
            num.push_back(nums[i]);
        }
        int hills=0;
        for(int i=1;i<num.size()-1;i++)
        {
            if(num[i]>num[i-1] and num[i]>num[i+1])
            {
                ++hills;      
                cout<<num[i]<<endl;                
            }
            if(num[i]<num[i-1] and num[i]<num[i+1])
            {
                ++hills;
                cout<<num[i]<<endl;                
            }
        }
        return hills;
    }
};
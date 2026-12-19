class Solution {
public:
    vector<int> sortEvenOdd(vector<int>& nums) {
        vector<int> res;
        int n = nums.size();
        vector<int> odds;
        vector<int> evens;
        
        for(int i=0;i<nums.size();i++)
        {
            if(i%2==0)
            {
                odds.push_back(nums[i]);
            }
            else
            {
                evens.push_back(nums[i]);
            }
        }
        
        sort(odds.begin(),odds.end());
        sort(evens.begin(),evens.end(),greater<int>());
        
        nums.clear();
        
        int a=0;int b=0;
        for(int i=0;i<n;i++)
        {
            if(i%2==0)
            {
                nums.push_back(odds[a]);
                a++;
            }
            else
            {
                nums.push_back(evens[b]);
                b++;
            }
        }
        
        return nums;   
        
    }
};
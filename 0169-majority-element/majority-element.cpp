class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int candidate = -1;
        int votes = 0;
        
        for(auto i: nums)
        {
            if(votes==0)
            {
                candidate = i;
            }
            
            if(i==candidate)
            {
                votes++;
            }
            else
            {
                votes--;
            }
                
        }
        return candidate;
    }
};
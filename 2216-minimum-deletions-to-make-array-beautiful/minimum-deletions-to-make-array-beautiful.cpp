class Solution {
public:
    int minDeletion(vector<int>& nums) {
        int ans = 0;
        int n = nums.size();
        if(n==1) return 1;
        for(int i = 0;i<nums.size()-1;i++)
        {
            //cout<<i-ans<<" "<<nums[i-ans]<<endl;
            if((i-ans)%2==0 and nums[i]==nums[i+1])
            {
                ans++; 
                //cout<<"match "<<i-ans<<" "<<nums[i-ans]<<" "<<ans<<endl;
            }
        }
        cout<<ans<<endl;
        if((n-ans)%2==1)
        {
            return ans+1;
        }
        else
        {
            return ans;
        }
    }
};
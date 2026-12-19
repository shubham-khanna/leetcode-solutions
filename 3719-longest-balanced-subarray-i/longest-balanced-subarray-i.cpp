class Solution {
public:
    int longestBalanced(vector<int>& nums) {
        int maxl = 0;
        int n = nums.size();
        for(int i = 0;i< n; i++) 
        {
            unordered_set<long long> even;
            unordered_set<long long> odd;
             for(int j=i;j<n; j++)
             {
                // cout<<i<<" "<<j<<endl;
                if (nums[j]%2) {
                    odd.insert(nums[j]);
                } else {
                    even.insert(nums[j]);
                }
                // cout<<"size "<<odd.size()<<" "<<even.size()<<endl;
                if(odd.size() == even.size()) {
                    maxl = max(maxl, j-i+1);
                }
             }
        }
        return maxl;
    }
};
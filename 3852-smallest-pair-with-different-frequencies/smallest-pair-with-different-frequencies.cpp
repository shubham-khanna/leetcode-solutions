class Solution {
public:
    vector<int> minDistinctFreqPair(vector<int>& nums) {
        vector<int> ans;
        vector<int> f(101,0);
        for(auto num: nums)
        {
            f[num]++;            
        }

        cout<<endl;
        int x = -1, y = -1;
        for(int i=1;i<101;i++)
        {
            for(int j=i+1;j<101;j++)
            {
                if(f[i]>0 and f[j]> 0 and f[i] != f[j])
                {
                    return {i,j};
                }
            }   
        }
        return {-1,-1};
    }
};
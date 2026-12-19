class Solution {
public:
    int minOperations(vector<int>& a) {
        int n = a.size();
        int ans=0;
        for(int i=1;i<n;i++)
        {
            if(a[i]<=a[i-1])
            {
                int diff = (a[i-1]-a[i])+1;
                a[i]+=diff;
                ans+= diff;
               // cout<<i<<" "<<ans<<endl;
            }
        }
        return ans;
    }
};
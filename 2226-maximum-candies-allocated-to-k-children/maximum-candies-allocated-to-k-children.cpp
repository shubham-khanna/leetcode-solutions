#define ll long long
class Solution {
public:
    bool check(vector<int>& candies, ll temp, ll k)
    {
        ll val = 0;
        for(auto x: candies)
        {
            val += x/temp;
        }
        
        return val>=k;
    }
    int maximumCandies(vector<int>& candies, long long k) {
        ll sum = 0;
        for(auto i: candies)
        {
            sum+=i;
        }
        
        ll l = 1;
        ll r = sum/k;
        
        if(r==0)
            return 0;
        
        
        int ans = 0;
        
        while(l<=r)
        {
            ll mid = l + (r-l)/2;
            
            bool flag = check(candies,mid,k);
            
            if(flag)
            {
                ans = mid;
                l = mid + 1;
            }
            else
            {
                r = mid - 1;
            }
        }
        return ans;
    }
};
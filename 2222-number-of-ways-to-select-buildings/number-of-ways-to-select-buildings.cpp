class Solution {
public:
    long long numberOfWays(string str) {
        int n = str.size();
        
        vector<int> one(n+1,0);
        vector<int> zero(n+1,0);
        
        for(int i=1;i<=n;i++)
        {
            if(str[i-1] == '0')
            {
                zero[i] = 1 + zero[i-1];
            }
            else
            {
                zero[i] = zero[i-1];
            }
        }

        for(int i=1;i<=n;i++)
        {
            if(str[i-1] == '1')
            {
                one[i] = 1 + one[i-1];
            }
            else
            {
                one[i] = one[i-1];
            }
        }
        
        long long count_ways  = 0;
        
        for(int i=0;i<n;i++)
        {
            int left = 0;
            int right = 0;
            
            if(str[i]=='0')
            {
                left = one[i];
                right = one[n]-one[i+1];
            }
            else
            {
                left = zero[i];
                right = zero[n]-zero[i+1];
            }
            count_ways += (long long) left * (long long) right;
        }
        return count_ways;
        
    }
};
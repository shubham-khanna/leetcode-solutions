class Solution {
public:
//     int f(int i,string s, map<int,int> &dp)
//     {
//         if(dp.find(i)!=dp.end())
//             return dp[i];
        
//         if(s[i]=='0')
//             return 0;
        
//         if(i==s.size() || i==s.size()-1)
//             return 1;
        
//         int ans = f(i+1,s,dp);
//         if(stoi(s.substr(i,2))<=26)
//         {
//             ans += f(i+2,s,dp);
//         }

//         dp[i] = ans;        
//         return ans;
//     }
    int numDecodings(string s) {
        // map<int,int> dp;
        // return f(0,s,dp);
        vector<int> dp(s.length()+1);
        dp[0] = 1;
        
        dp[1] = s[0] == '0' ? 0 : 1;
        
        for(int i=2;i<dp.size();i++)
        {
            if(s[i-1] != '0')
            {
                dp[i] = dp[i-1];
            }
            
            int two_digit = stoi(s.substr(i - 2, 2));
            if (two_digit >= 10 && two_digit <= 26) {
                dp[i] += dp[i - 2];
            } 
        }
         return dp[s.length()];
    }
};
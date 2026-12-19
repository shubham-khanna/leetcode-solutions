class Solution {
public:
    string largestGoodInteger(string s) {
        string res = "";
        int maxm = -1;
        for(int i=1;i<s.size()-1;i++)
        {
            if(s[i-1]==s[i] and s[i]==s[i+1])
            {
                maxm = max(maxm,s[i]-'0');
            }
        }
        // cout<<maxm<<endl;
        if(maxm>=0)
        {
            res += to_string(maxm);
            res += to_string(maxm);
            res += to_string(maxm);

        }
        return res;
    }
};
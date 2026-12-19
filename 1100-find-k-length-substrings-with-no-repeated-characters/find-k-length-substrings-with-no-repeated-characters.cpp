class Solution {
public:
 
    bool fun(string s,int k)
    {
        set<char> s1;
        for(int i=0;i<s.length();i++)
        {
            s1.insert(s[i]);
        }
        return s1.size()==k;
    }
    int numKLenSubstrNoRepeats(string S, int k) {
        int n = S.length();
        int cnt=0;
        for(int i=0;i<n-k+1;i++)
        {
            if(fun(S.substr(i,k),k))
              {
                   //cout<<S.substr(i,k)<<endl;
                  cnt++;
              }
        }
        return cnt;
    }
};
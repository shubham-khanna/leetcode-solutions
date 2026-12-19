class Solution {
public:
    int score(string s, int i, int j) {
        int res = 0;
        for(int k = i; k < j; k++) {
            res+= ((s[k]-'a') +1);
        }
        cout<<i<< " "<<j<< " "<<res<<endl;
        return res;
    }
    bool scoreBalance(string s) {
        int n = s.length();
        for(int i=0;i<n-1;i++) 
        {
            if (score(s,0,i+1) == score(s,i+1,n)) {
                return true;
            }
        }
        return false;
    }
};
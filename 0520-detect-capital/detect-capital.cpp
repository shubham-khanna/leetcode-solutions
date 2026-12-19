class Solution {
public:
    bool detectCapitalUse(string word) {
        int n = word.size();
        int cnt = 0;
        bool check[n];
        for(int i=0;i<n;i++)
        {
            if(isupper(word[i])) cnt++;
            check[i] = isupper(word[i]);
        }
        if(cnt==n) return true;
        for(int i=1;i<n;i++)
        {
            if(check[i]) return false;
        }
        return true;
    }
};
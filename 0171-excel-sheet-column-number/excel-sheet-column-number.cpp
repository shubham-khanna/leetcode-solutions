class Solution {
public:
    int titleToNumber(string columnTitle) {
        int ans = 0;
        int n = columnTitle.length();
        
        int p = 1;
        for(int i=n-1;i>=0;i--)
        {
            ans += p * (columnTitle[i]-'A'+1);
            if(i>0) p*=26;
            cout<<ans<<endl;
        }
        return ans;
    }
};
class Solution {
public:
    int divisorSubstrings(int num, int k) {
        int n = to_string(num).size();
        int cnt = 0;
        string s = to_string(num);
        for(int i=0;i<=n-k;i++)
        {
            int val = stoi(s.substr(i,k));
            // cout<<val<<endl;
            
            if(val>0 and num%val==0)
                cnt++;
        }
        return cnt;
    }
};
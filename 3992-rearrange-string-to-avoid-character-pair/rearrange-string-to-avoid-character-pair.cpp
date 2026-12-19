class Solution {
public:
    string rearrangeString(string s, char x, char y) {
        map<char,int> mp;
        string ans = "";
        for(char c: s) {
            mp[c]++;
        }
        for (int i=0;i<mp[y]; i++){
            ans+=y;
        }
        for (int i=0;i<mp[x]; i++){
            ans+=x;
        }
        for (auto [c,cnt]: mp) {
            string k(cnt, c);
            if (c!=x and c!=y) ans+=k;
        }
        return ans;
    }
};
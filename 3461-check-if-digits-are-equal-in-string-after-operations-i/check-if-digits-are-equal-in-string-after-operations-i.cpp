class Solution {
public:
    string fun(string s) {
        string ans = "";
        for (int i = 0; i < s.length() - 1; i++) {
            ans += to_string(((s[i] - '0') + (s[i + 1] - '0') )%10);
        }
        return ans;
    }
    bool hasSameDigits(string s) {

        while (s.length() > 2) {
            s = fun(s);
            // cout<<s<<endl;
        }
        return s[0] == s[1];
    }
};
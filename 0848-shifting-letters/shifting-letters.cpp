class Solution {
public:
    string shiftingLetters(string s, vector<int>& shifts) {
        int n = shifts.size();
        int now = 0;
        for(int i=n-1;i>=0;i--)
        {
            now+=shifts[i]%26;
            s[i] =  char((int(s[i]) + now - 'a') % 26 + 'a');
        }
        return s;
    }
};
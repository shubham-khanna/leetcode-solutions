class Solution {
public:
    string lexSmallest(string s) {
        string org = s;
        string minm = s;
        for (int i=0;i<s.length();i++) {
            reverse(s.begin()+i, s.end());
            if (s < minm) minm = s;
            s = org;
        }
        for (int i=0;i<s.length();i++) {
            reverse(s.begin(), s.begin()+i);
            if (s < minm) minm = s;
            s = org;
        }
        return minm;
    }
};
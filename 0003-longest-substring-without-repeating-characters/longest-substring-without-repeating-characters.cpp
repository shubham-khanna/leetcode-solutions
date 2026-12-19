class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char, int> mp;
        int len = 0;
        int start = 0;
        for (int i=0; i<s.size(); i++) {
            if (mp.count(s[i]) and mp[s[i]]>start) start = mp[s[i]];
            len = max(len, i-start+1);
            mp[s[i]] = i+1;
        }
        return len;
    }
};
class Solution {
public:
    bool checkStrings(string s1, string s2) {
        int a[26] = {0}, b[26] = {0}, c[26] = {0}, d[26] = {0}, n = s1.size();
        for(int i = 0;i<n;i++){
            if(i%2 == 0) a[s1[i]-'a']++;
            if(i%2 == 0) b[s2[i]-'a']++;
            if(i%2 == 1) c[s1[i]-'a']++;
            if(i%2 == 1) d[s2[i]-'a']++;
        }
        for(int i = 0;i<26;i++) if(a[i] != b[i] || c[i] != d[i]) return false;
        return true;
    }
};
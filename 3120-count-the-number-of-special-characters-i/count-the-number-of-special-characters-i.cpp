class Solution {
public:
    int numberOfSpecialChars(string word) {
        int a[26] = {0}, b[26] = {0};
        for(auto& ch : word){
            if(ch >= 'a' && ch <= 'z')
            a[ch-'a']++;
            else
            b[ch-'A']++;
        }
        
        int cnt = 0;
        for(int i = 0; i < 26; i++){
            if(a[i] > 0 && b[i] > 0) cnt++;
        }
        return cnt;
    }
};
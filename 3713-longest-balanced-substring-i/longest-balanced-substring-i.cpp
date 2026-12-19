class Solution {
public:
    bool check(int a[]){
        int ptr = -1;
        for(int i = 0;i<26;i++){
            if(a[i] == 0) continue;
            if(ptr == -1) ptr = a[i];
            else if(ptr == a[i]) continue;
            else return false;
        }
        return true;
    }
    int longestBalanced(string s) {
        // zzzabccy
        int n = s.size(),ans = 0;
        if(n==1) return 1;
        for(int i = 0;i<n;i++){
            int a[26] = {0};
            a[s[i]-'a']++;
            for(int j = i+1;j<n;j++){
                a[s[j]-'a']++;
                if(check(a)) ans = max(ans,j-i+1);
            }
        }
        return ans;
    }
};
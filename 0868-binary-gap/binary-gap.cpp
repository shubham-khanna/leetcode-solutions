class Solution {
public:
    int binaryGap(int n) {
        string s = bitset<32>(n).to_string();
        int ans = 0,prev = -1;
        for(int i = 0; i < 32; i++){
            if(s[i] == '0') continue;
            
            if(prev == -1){
                prev = i;
                continue;
            }
            
            ans = max(ans,i-prev);
            prev = i;
                      
        }
        return ans;
    }
};
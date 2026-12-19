class Solution {
public:
    bool hasAlternatingBits(int n) {
        string p = bitset<32>(n).to_string();

        bool st;
        p[0] == '0' ? st = false : st = true;
        
        for(int i = 1;i<p.size();i++){
            if(st == false && p[i] == '0') continue;
            st = true;
            if(p[i] == p[i-1]) return false;
        }
        return true;
    }
};
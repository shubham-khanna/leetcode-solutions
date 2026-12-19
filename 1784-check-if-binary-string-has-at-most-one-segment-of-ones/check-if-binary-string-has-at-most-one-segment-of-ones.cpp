class Solution {
public:
    bool checkOnesSegment(string s) {
        bool fl = true;
        for(int i = 1;i<s.size();i++){
            if(s[i] == '0'){
                fl = false;
            }
            if(s[i] == '1' && fl == false) return false;
        }
        return true;
    }
};
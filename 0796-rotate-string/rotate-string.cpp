class Solution {
public:
    bool rotateString(string s, string goal) {
        for(int i = 0;i<s.size();i++){
            string t = s;
            reverse(s.begin(),s.begin()+i);
            reverse(s.begin()+i,s.end());
            reverse(s.begin(),s.end());
            if(s == goal) return true;
            s = t;
        }
        return false;
    }
};
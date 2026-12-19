class Solution {
public:
    void reverseString(vector<char>& s) {
        f(0,s.size()-1, s);
    }
    
    void f(int start, int end, vector<char>& s) {
        if (start >= end)
            return;
        swap(s[start], s[end]);
        f(start+1, end-1, s);
    }
    
};
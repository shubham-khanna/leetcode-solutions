class Solution {
public:
    bool hasAllCodes(string s, int k) {
        if(s.size() < k) return false;     
        set<deque<char>> st;
        deque<char> sp;

        for(int i = 0;i<s.size();i++){
            if(i < k){
                sp.push_back(s[i]);
                continue;
            }
            st.insert(sp);
            sp.pop_front();
            sp.push_back(s[i]);
        }
        st.insert(sp);  
        if(s.size() == 1) return st.size() == 2;     
        return st.size() == pow(2,k);
    }
};
class Solution {
public:
    string frequencySort(string s) {
       int n = s.size();        
        vector<int> chars(128,0);        
        for (char c: s) {            
            chars[c]++;            
        }
        vector<pair<int, char>> st;
        for(int i = 0; i < 128; i++) {
            if(chars[i] > 0) {
                st.push_back({chars[i], i});
            }
        }
        sort(st.rbegin(), st.rend());
        string result;
        for(pair<int, char> p: st) {
            result.append(p.first, p.second);
        }        
        return result;
    }
};
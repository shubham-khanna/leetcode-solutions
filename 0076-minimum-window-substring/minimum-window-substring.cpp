class Solution {
public:
    string minWindow(string s, string t) {
        int FS[256] = {0}; 
        int FT[256] = {0}; 
        for(int i = 0; i<t.length(); i++) { FT[t[i]]++; }

        int start = 0;
        int min_window_len = INT_MAX;
        int min_window_idx = -1;
        int count = 0;
        for(int i=0; i<s.size(); i++)
        {
            char ch = s[i];
            FS[ch]++;
            if (FT[ch]!=0 and FS[ch]<= FT[ch]) 
            {
                 count++; 
            }
            
            if (count == t.length()) 
            {
                while(FT[s[start]] == 0 || FS[s[start]] > FT[s[start]])
                {
                    FS[s[start]]--;
                    start++;
                }
                int window_len = i - start + 1;
                if (window_len < min_window_len)
                {
                    min_window_len = window_len;
                    min_window_idx = start;
                }
            }
        }
        return min_window_idx == -1 ? "" : s.substr(min_window_idx, min_window_len);
    }
};
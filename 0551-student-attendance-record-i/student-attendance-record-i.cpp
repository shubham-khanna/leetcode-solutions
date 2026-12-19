class Solution {
public:
    bool checkRecord(string s) {
                int late_cnt = 0;
        int abs_cnt = 0;
        int three_lates = false;
        for(int i=0;i<s.length() and abs_cnt<2;i++)
        {
            if(s[i]=='A')
            {
                abs_cnt++;
            }
            if (i <= s.length() - 3 && s[i] == 'L' && s[i + 1] == 'L' && s[i + 2] == 'L')
                return false;
        }
        
        return abs_cnt<2;
    }
};
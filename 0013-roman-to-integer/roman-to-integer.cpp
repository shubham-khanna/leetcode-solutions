class Solution {
public:
    int romanToInt(string s) {
        int ans = 0;
        s.push_back('0');
        
        map<char,int> m;
        m['0'] = 0;
        m['I'] = 1;
        m['V'] = 5;
        m['X'] = 10;
        m['L'] = 50;
        m['C'] = 100;
        m['D'] = 500;
        m['M'] = 1000;
        int i;
        for(i=0;i<s.length();i++)
        {
            if(s[i]=='I')
            {
                if(s[i+1]=='V')
                {
                    ans += (m[s[i+1]] -m[s[i]]);
                    i++;
                }
                else if(s[i+1]=='X')
                {
                    ans += (m[s[i+1]] -m[s[i]]);
                    i++;
                }
                else
                {
                    ans += m[s[i]];
                }
            }
            else if(s[i]=='X')
            {
                if(s[i+1]=='L')
                {
                    ans += (m[s[i+1]] -m[s[i]]);
                    i++;
                }
                else if(s[i+1]=='C')
                {
                    ans += (m[s[i+1]] -m[s[i]]);
                    i++;
                }
                else
                {
                    ans += m[s[i]];
                }
            }
            else if(s[i]=='C')
            {
                if(s[i+1]=='D')
                {
                    ans += (m[s[i+1]] -m[s[i]]);
                    i++;
                }
                else if(s[i+1]=='M')
                {
                    ans += (m[s[i+1]] -m[s[i]]);
                    i++;
                }
                else
                {
                    ans += m[s[i]];
                }                
            }
            else
            {
                ans+=m[s[i]];
            }
        }
        return ans;
    }
};
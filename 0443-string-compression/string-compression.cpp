class Solution {
public:
    int compress(vector<char>& chars) {
        if(chars.size()<2)
        {
            return chars.size();
        }
        int i=0;
        for(int j=1,count=1;j<=chars.size();j++,count++)
        {
            if(j==chars.size()||chars[j-1]!=chars[j])
            {
                chars[i]=chars[j-1];
                i++;
                if(count>=2)
                {
                    for(char digit: to_string(count))
                    {
                        chars[i]=digit;
                        i++;
                    }
                }
                count=0;
            }
        }
        return i;
    }
};
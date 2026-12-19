class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        vector<int>freqp(26,0),freqs(26,0),res;
        for(auto x:p) freqp[x-'a']++; 
        int i=0,j=0;
        while(i<s.length() and j<s.length())
        {
            if(freqs==freqp) res.push_back(i);
            if(j-i+1>p.length()) {freqs[s[i]-'a']--;i++;}  //if number of characters between j and i is more than length of p then increement the left pointer.
            else {freqs[s[j]-'a']++;j++;}                   //otherwise increement the right pointer.
        }
        if(freqp==freqs) res.push_back(i);            //to check the last case example "abca" and p="abc"
        return res;
    }
};
class Solution {
public:
    int countWords(vector<string>& words1, vector<string>& words2) {
        int cnt = 0;
        map<string,int> freq1;
        map<string,int> freq2;
        
        for(auto word1: words1)
        {
           if(freq1.find(word1)!=freq1.end())
           {
               freq1[word1]++;
           }
            else
            {
                freq1[word1] = 1;
            }
        }
        for(auto word2: words2)
        {
           if(freq2.find(word2)!=freq2.end())
           {
               freq2[word2]++;
           }
            else
            {
                freq2[word2] = 1;
            }
        }
        for(auto word1: words1)
        {
           if(freq2.find(word1)!=freq2.end() and freq1[word1]==1 and freq2[word1]==1)
           {
               cnt++;
           }
        }
        return cnt;
    }
};
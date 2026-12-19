class Solution {
public:
    int numJewelsInStones(string J, string S) {
        
      int cnt =0;
        for(char c: S)
        {
            for(char j: J)
            {
                if(c==j)
                {
                    cnt++;
                }
            }
        }
        return cnt;
    }
};
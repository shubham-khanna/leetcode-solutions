class Solution {
public:
    bool winnerOfGame(string colors) {
        int cnta=0,cntb=0;
        if(colors.size()<3)
        {
            return false;
        }
        for(int i=0;i<colors.length()-2;i++)
        {
            if(colors[i]=='A' and colors[i+1]=='A' and colors[i+2]=='A')
            {
                cnta++;
            }
            if(colors[i]=='B' and colors[i+1]=='B' and colors[i+2]=='B')
            {
                cntb++;
            }
            //cout<<i<<" "<<cnta<<" "<<cntb<<endl;
        }
        if(cnta==0 or cnta<= cntb)
            return false;
        return true;
    }
};
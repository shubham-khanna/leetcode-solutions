class Solution {
public:
    int countCollisions(string directions) {
        int cnt = 0;
        for(int i=0;i<directions.size()-1;i++)
        {
            if(directions[i]=='R' and directions[i+1]=='L')
            {
                cnt+=2;
                directions[i]='X';
                directions[i+1]='X';
            }
        }
       cout<<directions<<endl;
        cout<<cnt<<endl;
        int rcars = 0;
        for(int i=0;i<directions.size();i++)
        {
            if(directions[i]=='R')
            {
                rcars++;
            }
            if(directions[i]=='S' || directions[i]=='X')
            {
                cnt+=rcars;
                rcars=0;
            }
        }
                cout<<cnt<<endl;

        int lcars = 0;
        for(int i=directions.size()-1;i>=0;i--)
        {
            if(directions[i]=='L')
            {
                lcars++;
            }
            if(directions[i]=='S' || directions[i]=='X')
            {
                cnt+=lcars;
                lcars=0;
            }
        }
                cout<<cnt<<endl;

        return cnt;
    }
};
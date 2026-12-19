class Solution {
public:
    bool canPlaceFlowers(vector<int>& flowerbed, int n) {
        int cnt = 0;
        int sz = flowerbed.size();
        if(sz==1 and flowerbed[0]==0)
        {
               cnt++;
        }
        else
        {
            for(int i=0;i<sz;i++)
            {
                cout<<i<<" "<<cnt<<endl;
                if(i==0 and flowerbed[0]==0 and flowerbed[1]==0)
                {
                    cout<<"fuck1"<<endl;  
                    i++;
                    cnt++;
                }
                else if(i==sz-1 and flowerbed[sz-1]==0 and flowerbed[sz-2]==0)
                {
                    cout<<"fuck2"<<endl;   
                    i++;
                    cnt++;
                }
                else if(i>0 and i<sz-1 and flowerbed[i]==0 and flowerbed[i-1]==0 and flowerbed[i+1]==0)
                {
                    cout<<"fuck3"<<endl;
                    cnt++;
                    i++;
                }
            }

        }
       // cout<<cnt<<endl;
        return cnt>=n;
    }
};
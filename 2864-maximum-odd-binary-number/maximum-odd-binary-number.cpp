class Solution {
public:
    string maximumOddBinaryNumber(string s) {
        string ans;
        int cnt1=0,cnt2=0;
        for(auto it : s){
            if(int(it)%2==0) cnt1++;
            else cnt2++;
        }
        cout << cnt1 << " " << cnt2 << endl;
        cnt2--;
        while(cnt2--){
            ans+='1';
        }
        while(cnt1--){
            ans+='0';
        }
        ans += '1';
        return ans;
    }
};
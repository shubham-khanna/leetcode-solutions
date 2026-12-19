class Solution {
public:
    char findKthBit(int n, int k) {
        // 0, 011, 0111001, 011100110110001, 
        // 0, 0 1 1, 011 1 001,
        string prev = "0";
        for(int i = 1;i<n;i++){
            string x = prev;
            for(auto& p : x) 
                if(p == '0') p = '1';
                else p = '0';
            reverse(x.begin(),x.end());
            prev += '1' + x;
            
        }
        return prev[k-1];
        // 011100110110001
        // 0110111001011011100110110001001


    }
};
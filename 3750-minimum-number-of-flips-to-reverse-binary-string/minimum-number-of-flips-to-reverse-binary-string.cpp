class Solution {
public:
    string decToBin(int n) {
        string bin = "";
        while(n>0) {
            int bit = n%2;
            bin.push_back('0'+bit);
            n/=2;
        }
        return bin;
    }
    int minimumFlips(int n) {
        string bin = decToBin(n);
        int len = bin.length();
        int ans =0;
        for(int i=0;i<len/2;i++){
            if(bin[i] != bin[len-i-1]) ans+=2;
        }
        return ans;
    }
};

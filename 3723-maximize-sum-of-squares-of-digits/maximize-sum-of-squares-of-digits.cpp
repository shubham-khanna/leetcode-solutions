class Solution {
public:
    string maxSumOfSquares(int num, int sum) {
        if (sum > num*9) return "";
        vector<char> arr(num,'9');
        int index = num -1;
        int csum = 9*num;
        string res = "";
        while(true) {
            if (csum -sum >= 9) {
                arr[index] = '0';
                csum -= 9;
                index--;
            }
            else
            {
                arr[index] = '0' + (9 - (csum - sum));
                break;
            }
        }
        for( auto it: arr) {
            res += it;
        }
        return res;
    }
};
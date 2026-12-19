class Solution {
public:
    string convert(int num, string s, int base) {
        if (num == 0)
            return "0";
        string res;
        while (num>0) {
            res += s[num % base];
            num /= base;
        }
        reverse(res.begin(), res.end());
        return res;
    }
    string concatHex36(int n) {
        int  square = n*n;
        int cube = n*n*n;
        string hexa = "0123456789ABCDEF";
        string base36 = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ";

        string hexstring = convert(square, hexa, 16);
        string base36string = convert(cube, base36, 36);

        return hexstring + base36string;
    }
};
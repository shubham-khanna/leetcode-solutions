class Solution {
public:
    int minOperations(string s) {
        bool stodd = true,steven = false;
        int odd = 0,even = 0;
        for(auto it : s){
            if(stodd != it-'0') odd++;
            stodd = !stodd;
            if(steven != it - '0') even++;
            steven = !steven;
        }
        return min(odd,even);


    }
};
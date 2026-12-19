class Solution {
public:
    string categorizeBox(int length, int width, int height, int mass) {
        long long vol = (long long)length * (long long)width * (long long)height;
        bool bulky = false;
        bool heavy = false;
        
        if(mass>=100) heavy = true;
        
        if (length>=10e3 or width>=10e3 or height>=10e3) bulky = true;
        
        // cout<<10e4<<endl;
        if(vol>=10e8) bulky = true;
        
        if(bulky and heavy) return "Both";
        else if(bulky) return "Bulky";
        else if(heavy) return "Heavy";
        else return "Neither";
    }
};
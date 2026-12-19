class Solution {
public:
    bool checkValidString(string s) {
         int leftBalance = 0;
        for (int i=0; i<s.length(); i++) {
          if ((s[i] == '(') || (s[i] == '*'))
            leftBalance++;        
          else
            leftBalance--;

          if (leftBalance<0) return false;
        }
        if (leftBalance == 0) return true;            
        int rightBalance = 0;
        for (int i=s.length()-1; i>=0; i--) {
          if ((s[i] == ')') || (s[i] == '*'))
            rightBalance++;
          else
            rightBalance--;

          if (rightBalance<0) return false;
        }
        return true;
    }
};
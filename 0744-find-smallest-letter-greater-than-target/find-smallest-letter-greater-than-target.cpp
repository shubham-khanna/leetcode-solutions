class Solution {
public:
    char nextGreatestLetter(vector<char>& letters, char target) {
        if(target == 'z') return letters[0];
        char c = 'z'; bool fl = false;
    
        for(int i = 0;i<letters.size();i++){
            if(letters[i] > target) fl = c = min(c,letters[i]);
        }

        if(c=='z' && !fl) return letters[0];
        return c;
    }
};
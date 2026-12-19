class Solution {
public:
    vector<string> generateParenthesis(int n) {
        vector<string> ans;
        backtrack(0,0,0,"",n,ans);
        return ans;
    }

    void backtrack(int i, int leftCount, int rightCount, string curString, int n, vector<string>& ans)
    {
        if( i == 2*n) {
            ans.push_back(curString);
            return;
        }

        if (leftCount < n)
        {
            curString += '(';
            backtrack(i+1, leftCount + 1, rightCount, curString, n, ans);
            curString.pop_back();
        }
        if (leftCount > rightCount)
        {
            curString += ')';
            backtrack(i+1, leftCount, rightCount + 1, curString, n, ans);
            curString.pop_back();
        }
    }
};
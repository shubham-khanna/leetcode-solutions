class Solution {
public:
    string breakPalindrome(string palindrome) {
       	int n = palindrome.length();
	if(n==1) return "";
	int i;
	for (i = 0; i < n; i++)
	{
	   if(n%2==1 and i==n/2) continue;
		if (palindrome[i] != 'a')
		{
			palindrome[i] = 'a';
			break;
		}
	}
	if (i == n) {
		palindrome[n - 1] = 'b';
	}
	return palindrome; 
    }
};
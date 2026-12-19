/** 
 * Forward declaration of guess API.
 * @param  num   your guess
 * @return 	     -1 if num is lower than the guess number
 *			      1 if num is higher than the guess number
 *               otherwise return 0
 * int guess(int num);
 */

class Solution {
public:
    int guessNumber(int n) {
        int s = 1;
        int e = n;
        while(s<=e)
        {
            int m = s+(e-s)/2;
            int val =guess(m); //just call the api
            if(val==0)
            {
                return m;
            }
            else if(val==1) //search right
            {
                s  = m + 1;
            }
            else   //search left
            {
                e = m - 1;
            }
        }
        return -1;
    }
};
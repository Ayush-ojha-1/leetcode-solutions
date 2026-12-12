/*
374. Guess Number Higher or Lower

We are playing a guessing game. I pick a number from 1 to n, and you have to guess which number I picked. Each time you guess wrong, I tell you whether the picked number is higher or lower than your guess. You use a pre-defined API int guess(int num), which returns -1 if your guess is higher than the picked number, 1 if your guess is lower, and 0 if it is equal. Return the number I picked.

Time: O(log n)
Space: O(1)

Link : https://leetcode.com/problems/guess-number-higher-or-lower/description
*/

/** 
 * Forward declaration of guess API.
 * @param  num   your guess
 * @return 	     -1 if num is higher than the picked number
 *			      1 if num is lower than the picked number
 *               otherwise return 0
 * int guess(int num);
 */

class Solution {
public:
    int guessNumber(int n) {
        int mid = 0, low = 1, high = n;
        while(low <= high){
            mid = low + (high - low) / 2;
            int res = guess(mid);
            if(res == 1)
                low = mid + 1;
            else
                high = mid - 1;
        }
        return low;
    }
};
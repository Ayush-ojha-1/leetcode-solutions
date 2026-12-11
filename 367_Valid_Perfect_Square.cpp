/*
367. Valid Perfect Square

Given a positive integer num, return true if num is a perfect square or false otherwise. A perfect square is an integer that is the square of an integer. In other words, it is the product of some integer with itself. You must not use any built-in library function, such as sqrt.

Time: O(log num)
Space: O(1)

Approach use binary search to find the mid and check if the target no is exactly equal to mid * mid if it is then return true
if it is smaller then low = mid + 1 and if neither case is true high = mid - 1;

Link : https://leetcode.com/problems/valid-perfect-square
*/

class Solution {
public:
    bool isPerfectSquare(int num) {
        long long mid = 0, low = 0, high = num; 
        while(low <= high){
            mid = low + (high - low) / 2;
            long long multi = mid * mid;
            if(multi == num)
                return true;
            else if(multi < num)
                low = mid + 1;
            else
                high = mid - 1;
        }
        return false;
    }
};
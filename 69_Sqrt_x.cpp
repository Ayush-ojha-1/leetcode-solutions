/*
69. Sqrt(x)
Given a non-negative integer x, return the square root of x rounded down to the nearest integer. The returned integer should be non-negative as well.
You must not use any built-in exponent function or operator.

Constraints:
0 <= x <= 2^31 - 1

Time: O(log x)
Space: O(1)
*/

class Solution {
public:
    int mySqrt(int x) {
      long long mid = 0, low = 0, high = x;
      while(low <= high){
        mid = low + (high - low) / 2;
        if(mid * mid == x)
            return mid;
        else if(mid * mid < x)
            low = mid + 1;
        else
            high = mid - 1;
      } 
      return high;
    }
};
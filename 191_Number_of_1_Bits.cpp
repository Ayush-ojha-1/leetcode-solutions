/*
191. Number of 1 Bits
Given a positive integer n, write a function that returns the number of set bits in its binary representation (also known as the Hamming weight).

Constraints:

1 <= n <= 231 - 1

Time: O(1)
Space: O(1)

we can also do this by using & operator and shifting the bits but i wanted to use popcount
*/

class Solution {
public:
    int hammingWeight(int n) {
       auto ans = __builtin_popcountll(n);
        return ans;
    }
};
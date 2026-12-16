/*
461. Hamming Distance

Problem:
Given two integers, count how many bit positions have different values in their binary forms. XOR the two numbers so differing bits become 1, then count the set bits.

Constraints:

0 <= x, y <= 2^31 - 1

Complexity:

Time: O(1)
Space: O(1)

Link : https://leetcode.com/problems/hamming-distance
*/

class Solution {
public:
    int hammingDistance(int x, int y) {
        auto xr  = x ^ y;
        int cnt = __builtin_popcount(xr);
        return cnt;
    }
};
/*
744. Find Smallest Letter Greater Than Target

Problem: Given a non-decreasing sorted array letters of lowercase characters (with at least two distinct characters) and a character target, return the smallest character in letters that is lexicographically greater than target. If none exists, return letters[0].

Constraints:

2 <= letters.length <= 10⁴
letters[i] is a lowercase English letter
letters is sorted in non-decreasing order
letters contains at least two different characters
target is a lowercase English letter

Complexity:

Time: O(log n)
Space: O(1)

Link : https://leetcode.com/problems/find-smallest-letter-greater-than-target
*/

class Solution {
public:
    char nextGreatestLetter(vector<char>& letters, char target) {
        int mid = 0, low = 0, high = letters.size() - 1;
        char ans = letters[0];
        while(low <= high){
            mid = low + (high - low) / 2;
            if(letters[mid] > target){
                ans = letters[mid];
                high = mid - 1;
            }
            else
                low = mid + 1;
        }
        return ans;
    }
};
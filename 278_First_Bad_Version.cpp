/*
278. First Bad Version

Versions 1 to n of a product exist, and once a version is bad, every later version is also bad. Using the given API isBadVersion(version), find the first bad version with as few API calls as possible.

Approach: Binary search. Time O(log n), Space O(1).

Link: https://leetcode.com/problems/first-bad-version/
*/

class Solution {
public:
    int firstBadVersion(int n) {
        long long mid = 0, low = 1, high = n;
        while(low <= high){
            mid = low + (high - low) / 2;
            if(isBadVersion(mid))
               high = mid - 1;
            else
                low = mid + 1; 
        }
        return low;
    }
};
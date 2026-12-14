/*
540. Single Element in a Sorted Array

Problem: You get a sorted array of integers where every value appears exactly twice, except one value that appears only once. Find and return that single value. The solution must run in O(log n) time and O(1) space.

Constraints:

1 <= nums.length <= 10⁵
0 <= nums[i] <= 10⁵

Complexity:

Time: O(log n)
Space: O(1)

Link : https://leetcode.com/problems/single-element-in-a-sorted-array
*/

class Solution {
public:
    int singleNonDuplicate(vector<int>& vec) {
        int n = vec.size();

        if(n == 1)
            return vec[0];
        else if(vec[0] != vec[1])
            return vec[0];
        else if(vec[n - 1] != vec[n - 2])
            return vec[n - 1];

        int low = 1, mid = 0, high = n - 2;
        while(low <= high){
            mid = low + (high - low) / 2;
            if ((vec[mid - 1] == vec[mid] && mid % 2 == 0) ||
            (vec[mid] == vec[mid + 1] && mid % 2 != 0))
                high = mid - 1;
            else
                low = mid + 1;
        }
        return vec[high];
    }
};
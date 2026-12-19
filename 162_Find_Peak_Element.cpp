/*
162. Find Peak Element

Problem:
Find the index of any peak in the array. A peak is an element strictly greater than both of its neighbours. Treat the positions just outside the array as negative infinity, so the first and last elements only need to beat their one real neighbour. If there are several peaks, return any one of them. The solution must run in O(log n).

Constraints:

1 <= nums.length <= 1000
-2^31 <= nums[i] <= 2^31 - 1
nums[i] != nums[i + 1] for all valid i

Complexity:
Time: O(log n)
Space: O(1)

Link : https://leetcode.com/problems/find-peak-element/
*/

class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        int n = nums.size();
        if(n == 1)
            return 0;
        else if(nums[n - 1] > nums[n - 2])
            return n - 1;
        int mid = 0;
        long long low = 1, high = n - 2;
        while(low <= high){
            mid = low + (high - low) / 2;
            if(nums[mid] > nums[mid - 1] && nums[mid] > nums[mid + 1])
                return mid;
            else if(nums[mid] < nums[mid + 1])
                low = mid + 1;
            else
                high = mid - 1;
        }
        return 0;
    }
};
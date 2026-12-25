/*
410. Split Array Largest Sum

Problem:
You are given an array of non-negative integers and a number k. Cut the array
into k non-empty contiguous parts so that the biggest part sum is as small as
possible, and return that sum.

Constraints:
1 <= nums.length <= 1000
0 <= nums[i] <= 10^6
1 <= k <= min(50, nums.length)

Complexity:
Time: O(n log S), where S is the sum of the array
Space: O(1)

Link : https://leetcode.com/problems/split-array-largest-sum/
*/

class Solution {
public:

    int res(const vector<int>& nums, int mid){
        int cnt = 1, n = nums.size(), sum = 0;
        for(int i = 0; i < n; i++){
            if(sum + nums[i] <= mid)
                sum += nums[i];
            else{
                sum = nums[i];
                cnt++;
            }
        }
        return cnt;
    }

    int splitArray(vector<int>& nums, int k) {
        int mid = 0, low = *max_element(nums.begin(), nums.end()), high = accumulate(nums.begin(), nums.end(), 0);
        while(low <= high){
            mid = low + (high - low) / 2;
            int ans = res(nums, mid);

            if(ans <= k)
                high = mid - 1;
            else
                low = mid + 1;
        }
        return low;
    }
};
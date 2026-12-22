/*
1760. Minimum Limit of Balls in a Bag

Problem:
You have bags of balls and may split a bag into two non-empty bags, at most
maxOperations times. Find the smallest possible size of the largest bag after
splitting.

Constraints:
1 <= nums.length <= 10^5
1 <= maxOperations, nums[i] <= 10^9

Complexity:
Time: O(n log(max))
Space: O(1)

Link : https://leetcode.com/problems/minimum-limit-of-balls-in-a-bag/
*/

class Solution {
public:
    long long ops(vector<int>& nums, int mid){
        long long div = 0, sum = 0;
        for(int i = 0; i < nums.size(); i++){
            div = ceil((double)nums[i] / mid);
            if(div > 1)
                sum += div - 1;
        }
        return sum;
    }
    int minimumSize(vector<int>& nums, int maxOperations) {
        long long mid = 0, low = 1, high = *max_element(nums.begin(), nums.end());

        while(low <= high){
            mid = low + (high - low) / 2;
            long long res = ops(nums, mid);

            if(res > maxOperations)
                low = mid + 1;
            else
                high = mid - 1;
        }
        return low;
    }
};
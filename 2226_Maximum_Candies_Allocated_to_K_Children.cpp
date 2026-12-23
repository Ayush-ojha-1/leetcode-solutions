/*
2226. Maximum Candies Allocated to K Children

Problem:
You have several piles of candies and k children. A pile can be split into smaller parts, but piles cannot be combined. Every child must get the same number of candies, all taken from a single part, and leftovers are allowed. Find the largest number of candies each child can receive, or 0 if not every child can get at least one.

Constraints:
1 <= candies.length <= 10^5
1 <= candies[i] <= 10^7
1 <= k <= 10^12

Complexity:
Time: O(n log M), where n is the number of piles and M is the largest pile
Space: O(1)

Link : https://leetcode.com/problems/maximum-candies-allocated-to-k-children/
*/

class Solution {
public:

    bool isPossible(vector<int>& candies, long long k, int mid){
        for(int i = 0; i < candies.size();i++){
            k -= candies[i] / mid;
            if(k <= 0)
                return true;
            }
        return false;
    }
    int maximumCandies(vector<int>& candies, long long k) {

        int mid = 0, low = 1, high = *max_element(candies.begin(), candies.end());

        while(low <= high){
            mid = low + (high - low) / 2;
            bool res = isPossible(candies, k, mid);
            if(res)
                low = mid + 1;
            else
                high = mid - 1;
        }
        return high;
    }
};
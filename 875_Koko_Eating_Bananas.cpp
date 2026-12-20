/*
875. Koko Eating Bananas

Problem:
There are several piles of bananas and Koko has h hours before the guards return. In one hour she picks a single pile and eats up to k bananas from it, and if the pile has fewer than k left, she finishes it and wastes the rest of that hour. Find the smallest whole-number eating speed k that lets her finish every pile within h hours.

Constraints:
- 1 <= piles.length <= 10^4
- piles.length <= h <= 10^9
- 1 <= piles[i] <= 10^9

Complexity:
Time  : O(n log m), n = piles.length, m = max(piles)
Space : O(1)

Link : https://leetcode.com/problems/koko-eating-bananas/
*/

class Solution {
public:
    bool isPossible(vector<int>& piles, int h, int mid){
        long long cnt = 0;
        for(int i = 0; i < piles.size(); i++)
            cnt += ceil((double)piles[i] / mid);
        if(cnt <= h)
            return true;
        else
            return false;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int mid = 0, low = 1, high = *max_element(piles.begin(), piles.end());

        while(low <= high){
            mid = low + (high - low) / 2;
            auto res = isPossible(piles, h, mid);
            if(res)
                high = mid - 1;
            else
                low = mid + 1;
        }
        return low;
    }
};
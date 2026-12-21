/*
1011. Capacity To Ship Packages Within D Days

Problem:
You are given package weights that must be loaded onto a ship in their
given order. Find the smallest daily capacity that lets you send all of
them within the allowed number of days, without splitting any package.

Constraints:
1 <= days <= weights.length <= 5 * 10^4
1 <= weights[i] <= 500

Complexity:
Time: O(n log(sum - max + 1))
Space: O(1)

Link : https://leetcode.com/problems/capacity-to-ship-packages-within-d-days/
*/

class Solution {
public:

    int isEnough(vector<int>& vec, int mid){
        int cnt = 1, sum = 0;
        for(int i = 0; i < vec.size(); i++){
            if(sum + vec[i] <= mid)
                sum += vec[i];
            else{
                sum = vec[i];
                cnt++;
            }
        }
        return cnt;
    }

    int shipWithinDays(vector<int>& vec, int days) {
        int mid = 0, low = *max_element(vec.begin(), vec.end()), high = accumulate(vec.begin(), vec.end(), 0);

        while(low <= high){
            mid = low + (high - low) / 2;
            int res = isEnough(vec, mid);

            if(res > days)
                low = mid + 1;
            else
                high = mid - 1;
        }
        return low;
    }
};
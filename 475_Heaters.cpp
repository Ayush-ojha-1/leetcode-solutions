/*
475. Heaters

Problem:
You are given the positions of some houses and some heaters on a straight line. Every heater warms everything within the same radius on both sides of it. Find the smallest radius that makes every house be warmed by at least one heater.

Constraints:

1 <= houses.length, heaters.length <= 3 * 10⁴
1 <= houses[i], heaters[i] <= 10⁹

Complexity:

Time: O((n + m) log m), where n = houses.length and m = heaters.length
Space: O(1)

Link : https://leetcode.com/problems/heaters/
*/

class Solution {
public:
    int findRadius(vector<int>& houses, vector<int>& heaters) {
        sort(heaters.begin(), heaters.end());
        int ans = 0;

        for (int house : houses) {
            int ind = lower_bound(heaters.begin(), heaters.end(), house) - heaters.begin();
            int dist = INT_MAX;
            if (ind < heaters.size())
                dist = min(dist, heaters[ind] - house);
            if (ind > 0)
                dist = min(dist, house - heaters[ind - 1]);

            ans = max(ans, dist);
        }
        return ans;
    }
};
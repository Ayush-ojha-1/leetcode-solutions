/*
1482. Minimum Number of Days to Make m Bouquets

Problem:
Each flower in a row blooms on a given day. A bouquet needs k bloomed flowers
standing next to each other, and a flower can be used only once. Find the
earliest day on which m bouquets can be made, or return -1 if it can't be done.

Constraints:
bloomDay.length == n
1 <= n <= 10^5
1 <= bloomDay[i] <= 10^9
1 <= m <= 10^6
1 <= k <= n

Complexity:
Time: O(n log(max - min))
Space: O(1)

Link : https://leetcode.com/problems/minimum-number-of-days-to-make-m-bouquets/
*/

class Solution {
public:
    int noOfBouquet(vector<int>& vec, int m, int k, int mid){
        int cnt = 0, temp = k;
        for(int i = 0; i < vec.size(); i++){
            if(vec[i] <= mid){
                temp--;
                if(temp == 0){
                    cnt++;
                    temp = k;
                }
            }
            else
                temp = k;
        }
        return cnt;
    }
    int minDays(vector<int>& vec, int m, int k) {
        if(vec.size() < 1LL * m * k)
            return -1;
        int mid = 0, low = *min_element(vec.begin(), vec.end()), high = *max_element(vec.begin(), vec.end());

        while(low <= high){
            mid = low + (high - low) / 2;

            int res = noOfBouquet(vec, m, k, mid);
            if(res >= m)
                high = mid - 1;
            else
                low = mid + 1;
        }
        return low;
    }
};
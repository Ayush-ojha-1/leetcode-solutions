/*
1385. Find the Distance Value Between Two Arrays

Problem: You get two integer arrays arr1 and arr2 and a number d. An element of arr1 counts only if every element of arr2 is more than d away from it. Return how many elements of arr1 count.

Constraints:

1 <= arr1.length, arr2.length <= 500
-1000 <= arr1[i], arr2[j] <= 1000
0 <= d <= 100

Complexity:

Time: O((n + m) log m)
Space: O(1)

Link : https://leetcode.com/problems/find-the-distance-value-between-two-arrays
*/

class Solution {
public:
    int findTheDistanceValue(vector<int>& vec1, vector<int>& vec2, int d) {
        sort(vec2.begin(), vec2.end());

        int n = vec1.size(), m = vec2.size();
        int cnt = 0;

        for(int i = 0; i < n; i++){
            int low = 0, mid = 0, high = m - 1;
            while(low <= high){
                mid = low + (high - low) / 2;
                if(vec2[mid] < vec1[i])
                    low = mid + 1;
                else
                    high = mid - 1;
            }

            bool far = true;
            if(low < m && vec2[low] - vec1[i] <= d)
                far = false;
            if(low > 0 && vec1[i] - vec2[low - 1] <= d)
                far = false;

            if(far)
                cnt++;
        }
        return cnt;
    }
};
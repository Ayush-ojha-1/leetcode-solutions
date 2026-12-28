/*
1710. Maximum Units on a Truck

Problem:
There are several types of boxes. For each type you know how many boxes are
available and how many units each one holds. The truck can carry only a
limited number of boxes. Pick boxes so that the total units loaded is as
large as possible, and return that total.

Constraints:
- 1 <= boxTypes.length <= 1000
- 1 <= numberOfBoxes, unitsPerBox <= 1000
- 1 <= truckSize <= 10^6

Complexity:
Time: O(n log n)
Space: O(log n)

Link : https://leetcode.com/problems/maximum-units-on-a-truck/
*/

class Solution {
public:
    int maximumUnits(vector<vector<int>>& boxTypes, int truckSize) {
        sort(boxTypes.begin(), boxTypes.end(), [](const vector<int>& a, const vector<int> &b){
            return a[1] > b[1];
        });

        int totalCnt = 0;
        for(const auto & i : boxTypes){
            int take = min(i[0], truckSize);
            totalCnt += take * i[1];
            truckSize -= take;
            if (truckSize == 0) break;
        }
        return totalCnt;
    }
};
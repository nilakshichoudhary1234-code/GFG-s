class Solution {
public:
    vector<int> getFloorAndCeil(int x, vector<int> &arr) {
        int floorVal = -1;
        int ceilVal = -1;

        for (int num : arr) {
            if (num <= x) {
                floorVal = max(floorVal, num);
            }
            if (num >= x) {
                if (ceilVal == -1 || num < ceilVal) {
                    ceilVal = num;
                }
            }
        }

        return {floorVal, ceilVal};
    }
};
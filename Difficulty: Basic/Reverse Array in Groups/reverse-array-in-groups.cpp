#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    void reverseInGroups(vector<int>& arr, int k) {
        int n = static_cast<int>(arr.size());
        if (n <= 1 || k <= 1) return;

        for (int i = 0; i < n; i += k) {
            int left = i;
            int right = min(i + k - 1, n - 1);

            while (left < right) {
                swap(arr[left], arr[right]);
                left++;
                right--;
            }
        }
    }
};
class Solution {
public:
    int findSpecialInteger(vector<int>& arr) {
        int n = arr.size();
        int count = 1;
        int maxcnt = INT_MIN;
        int ans = 0;
        if (n == 1) {
            return arr[0];
        }
        for (int i = 1; i < n; i++) {
            count++;
            if (arr[i] != arr[i - 1]) {
                count = 1;
            }

            maxcnt = max(count, maxcnt);
            if (count*4 >= n) {
                ans = arr[i];
            }
        }
        if (maxcnt >= n / 4) {
            return ans;
        }
        return -1;
    }
};
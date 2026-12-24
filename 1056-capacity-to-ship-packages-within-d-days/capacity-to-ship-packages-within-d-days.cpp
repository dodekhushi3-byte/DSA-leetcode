class Solution {
public:
    int Requireddays(vector<int>& weights, int mid) {
        int count = 1;
        int sum = 0;
        for (int i = 0; i < weights.size(); i++) {
            if (sum + weights[i] <= mid) {
                sum += weights[i];
            } else {
                count++;
                sum = weights[i];
            }
        }
        return count;
    }
    int sum(vector<int>& weights) {
        int sumW = 0;
        for (int i = 0; i < weights.size(); i++) {
            sumW += weights[i];
        }
        return sumW;
    }
    int shipWithinDays(vector<int>& weights, int days) {
        int l = *max_element(weights.begin(), weights.end());
        int r = sum(weights);
        int actualdays = r;

        while (l <= r) {

            int mid = l + (r - l) / 2;

            if (Requireddays(weights, mid) > days) {
                l = mid + 1;
            } 
            else { // if(Requireddays(weights, mid, days) <= days)
                actualdays = mid;
                r = mid - 1;
            }
        }
        return actualdays;
    }
};
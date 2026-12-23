class Solution {
public:
    int countBouquets(vector<int>& bloomDay, int mid, int k){
        int count = 0;
        int Bouquets = 0;
        for(int i = 0; i<bloomDay.size(); i++){
                if(bloomDay[i] <= mid){
                    count++;
                } else{
                    count = 0;
                }

                if(count == k){
                    Bouquets++;
                    count = 0;
                }
            }
            return Bouquets;
    }
    int minDays(vector<int>& bloomDay, int m, int k) {
        int l = 1;
        int r = *max_element(bloomDay.begin(), bloomDay.end());
        int ans = -1;
        while(l <= r){
            int mid = l + (r - l) / 2;
            if(countBouquets(bloomDay, mid,k) >= m){
                ans = mid;
                r = mid - 1;
            } else{
                l = mid + 1;
            }
        }
        return ans;
    }
};
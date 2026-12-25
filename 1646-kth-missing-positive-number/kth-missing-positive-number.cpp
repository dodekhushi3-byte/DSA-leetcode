class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
        int l = 0;
        int r = arr.size() - 1;
        int mid = -1;
        while(l<= r){
            mid = l + (r - l) / 2;
            int sub = mid + 1;
            if((arr[mid] - sub) < k){
                l = mid + 1;
            }else{
                r = mid - 1;
            }
        }
        return (l + k);
    }
};
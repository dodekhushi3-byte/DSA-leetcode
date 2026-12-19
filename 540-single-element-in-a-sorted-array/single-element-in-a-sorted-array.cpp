class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        int l = 0;
        int h = nums.size() - 1;
        while(l < h){
            int mid = l + (h - l)/2;
            bool isEven;
            if((mid)%2 == 0){
                isEven = true;
            }else{
                isEven = false;
            }

            if(nums[mid] == nums[mid + 1]){
                if(isEven){
                    l = mid + 2;
                }else{
                    h = mid;
                }
            } else{
                if(isEven){
                    h = mid;
                }else{
                    l = mid + 1;
                }
            }
        }
        return nums[l];
    }
};
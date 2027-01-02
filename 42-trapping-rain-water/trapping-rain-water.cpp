class Solution {
public:
    int trap(vector<int>& height) {
        int l = 0;
        int r = height.size() - 1;
        int lmax = -1;
        int rmax = -1;
        int total = 0;
        while(l < r){
            if(height[l] <= height[r]){
                if(lmax < height[l]){
                    lmax = height[l];
                }else{
                    total += min(lmax, height[r]) - height[l];
                }
                l++;
            } else{
                if(rmax < height[r]){
                    rmax = height[r];
                }else{
                    total += min(rmax, height[l]) - height[r];
                }
                r--;
            }
        }
        return total;
    }
};
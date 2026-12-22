class Solution {
public:
    bool bananas(vector<int>& piles, int mid, int h){
        int actualhr = 0;
        for(int &x : piles){
            actualhr += x/mid;
            if(x%mid != 0){
                actualhr++;
            }
        }
        return actualhr <= h;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int l = 1;
        int r = *max_element(piles.begin(), piles.end());
        while(l < r){
            int mid = l + (r-l) / 2;
            if(bananas(piles,mid,h)){
                r = mid;
            }else{
                l = mid + 1;
            }
        }
        return l;
    }
};
class Solution {
public:
    vector<int> left_max;
    vector<int> right_max;
    vector<int> getLeftmax(vector<int>& height, int n) {
        vector<int> leftmax(n);
        stack<int> st;

        for (int i = 0; i < n; i++) {
            while (!st.empty() &&
                   height[i] >= height[st.top()]) {
                st.pop();
            }

            if (st.empty()) {
                leftmax[i] = height[i];
            } else {
                leftmax[i] = max(height[i], leftmax[st.top()]);
            }

            st.push(i);
        }

        return leftmax;
    }

    vector<int> getRightmax(vector<int>& height, int n) {
        vector<int> rightmax(n);
        stack<int> st;

        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() &&
                   height[i] >= height[st.top()]) {
                st.pop();
            }

            if (st.empty()) {
                rightmax[i] = height[i];
            } else {
                rightmax[i] = max(height[i], rightmax[st.top()]);
            }

            st.push(i);
        }

        return rightmax;
    }

    int trap(vector<int>& height) {
        int n = height.size();

        vector<int> left_max = getLeftmax(height, n);
        vector<int> right_max = getRightmax(height, n);
        int sum = 0;

        for(int i = 0; i<n; i++){
            int h = min(left_max[i], right_max[i]) - height[i];
            sum += h;
        }
        return sum;
    }
};


//approch 1
// class Solution {
// public:
//     int trap(vector<int>& height) {
//         int l = 0;
//         int r = height.size() - 1;
//         int lmax = -1;
//         int rmax = -1;
//         int total = 0;
//         while(l < r){
//             if(height[l] <= height[r]){
//                 if(lmax < height[l]){
//                     lmax = height[l];
//                 }else{
//                     total += min(lmax, height[r]) - height[l];
//                 }
//                 l++;
//             } else{
//                 if(rmax < height[r]){
//                     rmax = height[r];
//                 }else{
//                     total += min(rmax, height[l]) - height[r];
//                 }
//                 r--;
//             }
//         }
//         return total;
//     }
// };
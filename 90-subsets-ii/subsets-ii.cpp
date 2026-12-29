class Solution {
public:
    vector<vector<int>> result;
    void solve(vector<int>& nums, int ind, vector<int>& temp) {
        result.push_back(temp);

        for (int i = ind; i < nums.size(); i++) {
            if (i != ind && nums[i] == nums[i - 1]) {
                continue;
            }
            temp.push_back(nums[i]);
            solve(nums, i + 1, temp);
            temp.pop_back();
        }
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<int> temp;
        sort(nums.begin(), nums.end());
        solve(nums, 0, temp);

        return result;
    }
};
class Solution {
public:
    vector<vector<int>> combination;
    vector<int> result;
    void solve(int index, vector<int>& candidates, int target) {
        if (target == 0) {
            combination.push_back(result);
            return;
        }
        if (index == candidates.size()) {
            return;
        }

        if (candidates[index] <= target) {
            result.push_back(candidates[index]);
            solve(index, candidates, target - candidates[index]);
            result.pop_back();
        }

        solve(index + 1, candidates, target);
    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        int index;
        solve(index, candidates, target);

        return combination;
    }
};
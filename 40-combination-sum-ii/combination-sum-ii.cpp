
class Solution {
public:
    vector<vector<int>> combination;
    vector<int> result;

    void solve(int index, vector<int>& candidates, int target) {

        if (target == 0) {
            combination.push_back(result);
            return;
        }

        for (int i = index; i < candidates.size(); i++) {

            if (i > index && candidates[i] == candidates[i-1]) {
                continue;
            }
            if (candidates[i] > target) {
                break;
            }

            result.push_back(candidates[i]);
            solve(i + 1, candidates, target - candidates[i]);
            result.pop_back();
        }
    }

    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {

        combination.clear();
        result.clear();

        sort(candidates.begin(), candidates.end());

        solve(0, candidates, target);

        return combination;
    }
};

class Solution {
public:
    vector<vector<int>> result;
    vector<int> ans;
    void solve(int ind, int k, int n){
      if(n == 0 && k ==0){
        result.push_back(ans);
        return;
      }
      for(int i = ind; i <= 9; i++){
        if(i > n){
            break;
        }
        ans.push_back(i);
        solve(i + 1, k - 1, n - i);
        ans.pop_back();
      }
    }
    vector<vector<int>> combinationSum3(int k, int n) {
        int ind = 1;
        solve(ind, k, n);

        return result;
    }
};
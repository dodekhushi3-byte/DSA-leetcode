class Solution {
public:
    vector<string> result;
    
    void solve(string num, int ind, int target,string expression, long long value, long long last) {
        if (ind == num.size()) {
            if (value == target) {
                result.push_back(expression);
            }
            return;
        }
        long long curr = 0;
        for(int i = ind; i<num.size(); i++){
            if (i > ind && num[ind] == '0') break;
            curr = curr * 10 + (num[i] - '0');
            string part = num.substr(ind, i - ind + 1);

            if(ind == 0){
                solve(num, i+1, target, part, curr, curr);
            } else{
                
                solve(num, i + 1, target, expression + "+" + part, value + curr, curr);
                solve(num, i + 1, target, expression + "-" + part, value - curr, -curr);
                solve(num, i + 1, target, expression + "*" + part, value - last + last * curr,last * curr);
            }
        }
    }
    vector<string> addOperators(string num, int target) {
        int ind = 0;

        solve(num, 0, target, "", 0, 0);

        return result;
    }
};
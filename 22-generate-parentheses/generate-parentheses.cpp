class Solution {
public:
    vector<string> result;
    void solve(string& parantheses, int n, int open, int close){
        if(parantheses.length() == 2*n){
            result.push_back(parantheses);
            return;
        }

        if(open < n){
            parantheses.push_back('(');
            solve(parantheses, n, open + 1, close);
            parantheses.pop_back();
        }

        if(close < open){
            parantheses.push_back(')');
            solve(parantheses, n, open, close + 1);
            parantheses.pop_back();
        }
    }
    vector<string> generateParenthesis(int n) {
        int open = 0;
        int close = 0;
        string parantheses = "";

        solve(parantheses, n, open, close);

        return result;
    }
};
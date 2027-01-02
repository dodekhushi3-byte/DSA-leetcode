class Solution {
public:
    int calculate(string s) {
        long long result = 0;
        stack<long long> st;
        long long sign = 1;
        long long num = 0;

        for (int i = 0; i < s.size(); i++) {

            if (isdigit(s[i])) {
                num = num * 10 + (s[i] - '0');

            } else if (s[i] == '+') {
                result += num * sign;
                num = 0;
                sign = 1;

            } else if (s[i] == '-') {
                result += num * sign;
                num = 0;
                sign = -1;

            } else if (s[i] == '(') {
                st.push(result);
                st.push(sign);

                result = 0;
                sign = 1;
                num = 0;

            } else if (s[i] == ')') {
                result += num * sign;
                num = 0;

                int si = st.top();
                st.pop();

                int re = st.top();
                st.pop();

                result *= si;
                result += re;
            }
        }

        result += num * sign;

        return result;
    }
};
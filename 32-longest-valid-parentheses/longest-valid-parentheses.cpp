// class Solution {
// public:
//     int longestValidParentheses(string s) {
//         int open = 0;
//         int close = 0;
//         int result = 0;
//         for(int i = 0; i<s.size(); i++){
//             if(s[i] == '('){
//                 open++;
//             } else{
//                 close++;
//             }
//             if(open == close){
//                 result =max(result, open + close);
//             }
//             else if(close > open){
//                 open = 0;
//                 close = 0;
//             }
//         }
//         open = 0;
//         close = 0;
//         for(int i = s.size() - 1; i >= 0; i--){
//             if(s[i] == '('){
//                 open++;
//             } else{
//                 close++;
//             }
//             if(open == close){
//                 result =max(result, open + close);
//             }
//             else if(close < open){
//                 open = 0;
//                 close = 0;
//             }
//         }
//         return result;
//     }
// };

//using stack
class Solution {
public:
    int longestValidParentheses(string s) {
        int result = 0;
        stack<int> st;
        st.push(-1);
        for(int i = 0; i<s.size(); i++){
            if(s[i] == '('){
                st.push(i);
            }else{
                st.pop();

                if(st.empty()){
                    st.push(i);
                }else{
                    result = max(result, i - st.top());
                }
            }
        }
        return result;
    }
};
class Solution {
public:
    string removeOuterParentheses(string s) {
        // int count = 0;
        // string result = "";

        // for(char ch : s){
        //     if(ch == '(')
        //     {
        //         if(count != 0){
        //             result.push_back(ch);
        //         }
        //         count++;
        //     }
        //     else{
        //         count--;
        //         if(count != 0){
        //             result.push_back(ch);
        //         }
        //     }
        // }
        // return result;

        //----------- Using Stack -----------

        stack<char> st;
        string result = "";

        for (char ch : s) {
            if (ch == '(') {
                // If stack is not empty, this is not outermost '('
                if (!st.empty()) {
                    result.push_back(ch);
                }
                st.push(ch);
            }

            else {
                // Remove matching opening parenthesis
                st.pop();
                // If stack is not empty, this is not outermost ')'
                if (!st.empty()) {
                    result.push_back(ch);
                }
            }
        }

        return result;
    }
};

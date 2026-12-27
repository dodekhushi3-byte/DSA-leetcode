class Solution {
public:
    string removeOuterParentheses(string s) {
        int count = 0;
        string result = "";

        for(char ch : s){
            if(ch == '(')
            {
                if(count != 0){ 
                    result.push_back(ch);
                }
                count++;
            }
            else{
                count--;
                if(count != 0){ 
                    result.push_back(ch);
                }
            }
        }
        return result;

        //----------- Using Stack -----------
        // int n = s.size();
        // stack<char> st;
        // string result = "";
        // int i = 0;
        // st.push(s[i]);
        // while(i < n){
        //    if(!st.empty() && s[i] == )
        // }
    }
};
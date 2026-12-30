class Solution {
public:
    vector<vector<string>> result;
    vector<string> ans;
    bool palindrome(string ch){
        int i = 0;
        int j = ch.size() - 1;
        while(i <= j){
            if(ch[i] != ch[j]){
               return false; 
            }
            i++;
            j--;
        }
       
        return true;
    }
    
    void checkPalindrome(string s, int ind){
        if(s.size() == ind){
            result.push_back(ans);
            return;
        }

        for(int i = ind; i<s.size(); i++){
            string temp = s.substr(ind, i - ind + 1);
            if(palindrome(temp)){
                ans.push_back(temp);
                checkPalindrome(s, i + 1);
                ans.pop_back();
            }
        }
    }
    vector<vector<string>> partition(string s) {
        int ind = 0;
        checkPalindrome(s, ind);

        return result;
    }
};
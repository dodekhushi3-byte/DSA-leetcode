class Solution {
public:
    bool isAlphanumeric(char ch) {
        if ((ch <= 'Z' && ch >= 'A') || (ch <= 'z' && ch >= 'a') ||
            (ch <= '9' && ch >= '0')) {
            return true;
        }
        return false;
    }
    bool isPalindrome(string s) {
        int i = 0;
        int j = s.size() - 1;
        while (i < j) {
            if (!isAlphanumeric(s[i])) {
                i++;
                continue;
            }
            if (!isAlphanumeric(s[j])) {
                j--;
                continue;
            }
            if (tolower(s[i]) != tolower(s[j])) {
                return false;
            }
            i++;
            j--;
        }
        return true;
    }
};
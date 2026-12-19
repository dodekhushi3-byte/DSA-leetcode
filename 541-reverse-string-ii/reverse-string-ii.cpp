class Solution {
public:
    string reverse(string s, int l, int h) {
       
        while (l < h) {
            swap(s[l], s[h]);
            l++;
            h--;
        }

        return s;
    }

    string reverseStr(string s, int k) {
        int n = s.size();
        for(int i = 0; i<n; i += 2*k){
            int l = i;
            int h = min(l + k - 1, n - 1);
            s = reverse(s,l,h);
        }
        return s;
    }
};
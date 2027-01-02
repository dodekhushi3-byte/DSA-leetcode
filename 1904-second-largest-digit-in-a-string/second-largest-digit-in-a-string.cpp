class Solution {
public:
    int secondHighest(string s) {
        int secLargest = -1;
        int largest = -1;
        int num = 0;
        for (auto& ch : s) {
            if (!isdigit(ch)) {
                continue;
            }
            num = ch - '0';
            if (num > largest) {
                secLargest = largest;
                largest = num;
            }
            if (num < largest && num >= secLargest) {
                secLargest = num;
            }
        }
        return secLargest;
    }
};
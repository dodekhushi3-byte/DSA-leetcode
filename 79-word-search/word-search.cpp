
class Solution {
public:
    int m, n;

    vector<vector<int>> direction = {
        {1, 0}, {-1, 0}, {0, 1}, {0, -1}
    };

    bool solve(vector<vector<char>>& board, string& word,
               int idx, int i, int j) {

        if(idx == word.length()) return true;

        if(i < 0 || j < 0 || i >= m || j >= n ||
           board[i][j] == '$') {
            return false;
        }

        if(board[i][j] != word[idx]) return false;

        char temp = board[i][j];
        board[i][j] = '$';

        for(auto dir : direction) {
            int ni = i + dir[0];
            int nj = j + dir[1];

            if(solve(board, word, idx + 1, ni, nj)) {
                board[i][j] = temp;
                return true;
            }
        }

        board[i][j] = temp;
        return false;
    }

    bool exist(vector<vector<char>>& board, string word) {

        if(board.empty() || board[0].empty()) return false;

        m = board.size();
        n = board[0].size();

        if(word.empty()) return true;
        if(word.length() > m * n) return false;

        vector<int> freq(128, 0);

        for(auto& row : board) {
            for(char ch : row) {
                freq[ch]++;
            }
        }

        for(char ch : word) {
            if(--freq[ch] < 0) return false;
        }

        // Recalculate endpoint frequencies from the board
        vector<int> count(128, 0);

        for(auto& row : board) {
            for(char ch : row) {
                count[ch]++;
            }
        }

        if(count[word[0]] > count[word.back()]) {
            reverse(word.begin(), word.end());
        }

        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {

                if(board[i][j] == word[0]) {
                    if(solve(board, word, 0, i, j)) {
                        return true;
                    }
                }
            }
        }

        return false;
    }
};
